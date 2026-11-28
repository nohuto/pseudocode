/*
 * XREFs of LoadStringBaseExW @ 0x1800270E0
 * Callers:
 *     LoadStringA @ 0x180008780 (LoadStringA.c)
 *     ConvertTimeZoneMuiString @ 0x180024700 (ConvertTimeZoneMuiString.c)
 *     LoadStringW @ 0x1800270C0 (LoadStringW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180085E88 (IsTermsrvDeleteKeyPresent.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall LoadStringBaseExW(PVOID ImageBaseAddress, ULONG a2, PCWSTR *a3, int a4, unsigned __int16 a5)
{
  PVOID v8; // rbp
  NTSTATUS v9; // r14d
  PCWSTR v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  size_t v13; // rbx
  PCWSTR *v14; // r8
  int ReturnStringLen; // [rsp+78h] [rbp+10h] BYREF
  PCWSTR ReturnString; // [rsp+80h] [rbp+18h] BYREF

  ReturnString = 0LL;
  ReturnStringLen = 0;
  v8 = ImageBaseAddress;
  v9 = -1073741811;
  if ( !a3 )
    goto LABEL_21;
  if ( !ImageBaseAddress )
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
  if ( !ImageBaseAddress )
    goto LABEL_21;
  v9 = RtlLoadString(ImageBaseAddress, a2, (PCWSTR)a5, 1u, &ReturnString, (PUSHORT)&ReturnStringLen, 0LL, 0LL);
  if ( v9 >= 0 && (v10 = ReturnString) != 0LL )
  {
    if ( a4 )
    {
      v12 = ReturnStringLen;
      if ( ReturnStringLen > --a4 )
        v12 = a4;
      ReturnStringLen = v12;
      v13 = 2LL * v12;
      memcpy_0(a3, ReturnString, v13);
      *(_WORD *)((char *)a3 + v13) = 0;
    }
    else
    {
      *a3 = ReturnString;
    }
  }
  else if ( a4 )
  {
    *(_WORD *)a3 = 0;
    ReturnStringLen = 0;
  }
  if ( ReturnStringLen > 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v11, v10) )
  {
    v14 = a3;
    if ( !a4 )
      v14 = (PCWSTR *)*a3;
    BasepNotifyLoadStringResource(v8, a2, v14, 0LL);
  }
  if ( v9 < 0 )
LABEL_21:
    BaseSetLastNTError((unsigned int)v9);
  return (unsigned int)ReturnStringLen;
}
