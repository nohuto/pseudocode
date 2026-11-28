/*
 * XREFs of GetBusType @ 0x18057A92C
 * Callers:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x18037A520 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x1801666D0 (LocalFree_0.c)
 *     DeviceIoControl_0 @ 0x180166C46 (DeviceIoControl_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetBusType(HANDLE hDevice, _DWORD *a2)
{
  void *v4; // rcx
  const char *v5; // r9
  int v7; // eax
  _DWORD *v8; // rbx
  unsigned int LastErrorPreRelease; // edi
  const char *v10; // r9
  DWORD BytesReturned; // [rsp+40h] [rbp-30h] BYREF
  DWORD lpOutBuffer[2]; // [rsp+48h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-20h] BYREF
  __int64 InBuffer; // [rsp+58h] [rbp-18h] BYREF
  int v15; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = 0;
  BytesReturned = 0;
  InBuffer = 0LL;
  v15 = 0;
  *(_QWORD *)lpOutBuffer = 0LL;
  if ( !DeviceIoControl_0(hDevice, 0x2D1400u, &InBuffer, 0xCu, lpOutBuffer, 8u, &BytesReturned, 0LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x1C,
             (__int64)"shell\\lib\\util_drive.cpp",
             v5);
  hMem = 0LL;
  v7 = CTLocalAllocPolicy::Alloc(v4, 64, lpOutBuffer[1], &hMem);
  v8 = hMem;
  LastErrorPreRelease = v7;
  if ( v7 >= 0 )
  {
    InBuffer = 0LL;
    v15 = 0;
    if ( DeviceIoControl_0(hDevice, 0x2D1400u, &InBuffer, 0xCu, hMem, lpOutBuffer[1], &BytesReturned, 0LL) )
    {
      LastErrorPreRelease = 0;
      *a2 = v8[7];
    }
    else
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x30,
                              (__int64)"shell\\lib\\util_drive.cpp",
                              v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x22,
      (__int64)"shell\\lib\\util_drive.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( v8 )
    LocalFree_0(v8);
  return LastErrorPreRelease;
}
