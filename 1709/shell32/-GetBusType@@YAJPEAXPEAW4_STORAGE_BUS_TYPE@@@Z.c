/*
 * XREFs of ?GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1802E24EC
 * Callers:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1802E264C (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetBusType(HANDLE hDevice, enum _STORAGE_BUS_TYPE *a2)
{
  void *v4; // rcx
  const char *v5; // r9
  int v7; // eax
  enum _STORAGE_BUS_TYPE *v8; // rbx
  unsigned int LastError; // edi
  const char *v10; // r9
  __int64 InBuffer; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  DWORD BytesReturned; // [rsp+50h] [rbp-20h] BYREF
  DWORD lpOutBuffer[2]; // [rsp+58h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = BusTypeUnknown;
  BytesReturned = 0;
  InBuffer = 0LL;
  v12 = 0;
  *(_QWORD *)lpOutBuffer = 0LL;
  if ( !DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, lpOutBuffer, 8u, &BytesReturned, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1C,
             (__int64)"internal\\onecoreuapshell\\private\\inc\\util_drive.h",
             v5);
  hMem = 0LL;
  v7 = CTLocalAllocPolicy::Alloc(v4, 64, lpOutBuffer[1], &hMem);
  v8 = (enum _STORAGE_BUS_TYPE *)hMem;
  LastError = v7;
  if ( v7 >= 0 )
  {
    InBuffer = 0LL;
    v12 = 0;
    if ( DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, hMem, lpOutBuffer[1], &BytesReturned, 0LL) )
    {
      LastError = 0;
      *a2 = v8[7];
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x30,
                    (__int64)"internal\\onecoreuapshell\\private\\inc\\util_drive.h",
                    v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x22,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\util_drive.h",
      (const char *)(unsigned int)v7);
  }
  if ( v8 )
    LocalFree(v8);
  return LastError;
}
