/*
 * XREFs of ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z @ 0x1400231A8
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140009240 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 * Callees:
 *     ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x1400232B0 (-Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 */

unsigned __int16 **__fastcall TempCommandLineToArgvW(const unsigned __int16 *a1, int *a2)
{
  const unsigned __int16 *v4; // rsi
  __int64 v5; // rcx
  unsigned __int16 **v6; // rax
  unsigned __int16 **v7; // rbx
  DWORD v9; // ecx
  int v10[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-238h] BYREF

  v10[0] = 0;
  if ( !a2 )
  {
    v9 = 87;
    goto LABEL_12;
  }
  GetModuleFileNameW(0LL, Filename, 0x104u);
  v4 = (const unsigned __int16 *)Filename;
  if ( *a1 )
    v4 = a1;
  Parse_Cmdline(v4, 0LL, 0LL, a2, v10);
  v5 = *a2;
  if ( (unsigned int)(v5 - 1) > 0x63 || (unsigned int)(v10[0] - 2) > 0x27FE )
  {
    v9 = 534;
LABEL_12:
    SetLastError(v9);
    return 0LL;
  }
  v6 = (unsigned __int16 **)LocalAlloc(0x40u, v10[0] + 8 * v5);
  v7 = v6;
  if ( !v6 )
  {
    v9 = 8;
    goto LABEL_12;
  }
  if ( !(unsigned int)Parse_Cmdline(v4, v6, (unsigned __int16 *)&v6[*a2], a2, v10) )
  {
    LocalFree(v7);
    return 0LL;
  }
  return v7;
}
