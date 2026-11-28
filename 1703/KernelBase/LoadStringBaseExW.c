/*
 * XREFs of LoadStringBaseExW @ 0x180040950
 * Callers:
 *     LoadStringA @ 0x180007A00 (LoadStringA.c)
 *     ConvertTimeZoneMuiString @ 0x180040530 (ConvertTimeZoneMuiString.c)
 *     LoadStringW @ 0x180040930 (LoadStringW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800885BC (IsTermsrvDeleteKeyPresent.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall LoadStringBaseExW(PVOID ImageBaseAddress, ULONG a2, PCWSTR *a3, int a4, unsigned __int16 a5)
{
  PVOID v8; // rbp
  int v9; // r14d
  PCWSTR v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  size_t v14; // rbx
  PCWSTR *v15; // r8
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
      v13 = ReturnStringLen;
      if ( ReturnStringLen > --a4 )
        v13 = a4;
      ReturnStringLen = v13;
      v14 = 2LL * v13;
      memcpy_0(a3, ReturnString, v14);
      *(_WORD *)((char *)a3 + v14) = 0;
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
  if ( ReturnStringLen > 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v11, v10, v12) )
  {
    v15 = a3;
    if ( !a4 )
      v15 = (PCWSTR *)*a3;
    BasepNotifyLoadStringResource(v8, a2, v15, 0LL);
  }
  if ( v9 < 0 )
LABEL_21:
    BaseSetLastNTError(v9);
  return (unsigned int)ReturnStringLen;
}
