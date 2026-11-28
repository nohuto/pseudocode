/*
 * XREFs of WerpGetRestartCommandLine @ 0x180007368
 * Callers:
 *     GetApplicationRestartSettings @ 0x180007360 (GetApplicationRestartSettings.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800574E0 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall WerpGetRestartCommandLine(HANDLE hProcess, unsigned __int16 *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v9; // rax
  int v10; // esi
  int v11; // eax
  _BYTE v12[32]; // [rsp+30h] [rbp-918h] BYREF
  int v13; // [rsp+50h] [rbp-8F8h]
  int v14; // [rsp+54h] [rbp-8F4h]
  unsigned __int16 v15[1116]; // [rsp+58h] [rbp-8F0h] BYREF

  memset_0(v12, 0, 0x8E0uLL);
  if ( !a3 )
    goto LABEL_21;
  if ( !a2 )
  {
    if ( !*a3 )
      goto LABEL_4;
LABEL_21:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arg\n", 3338);
    return 2147942487LL;
  }
  *a2 = 0;
LABEL_4:
  result = WerpGetHeaderFromProcess(hProcess, (struct _WER_PEB_HEADER_BLOCK *)v12);
  if ( (int)result >= 0 )
  {
    if ( !v14 )
    {
      *a3 = 0;
      return 2147943568LL;
    }
    if ( a4 )
      *a4 = v13;
    v9 = -1LL;
    do
      ++v9;
    while ( v15[v9] );
    v10 = v9 + 1;
    if ( *a3 < (unsigned int)(v9 + 1) )
    {
      *a3 = v10;
      return a2 != 0LL ? 0x8007007A : 0;
    }
    if ( a2 )
    {
      if ( (_DWORD)v9 )
      {
        v11 = StringCchCopyW(a2, (unsigned int)*a3, v15);
        if ( v11 < 0 )
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR StringCchCopy failed with 0x%x\n", 3390, v11);
          return 2147500037LL;
        }
      }
      else
      {
        *a2 = 0;
      }
    }
    *a3 = v10;
    return 0LL;
  }
  return result;
}
