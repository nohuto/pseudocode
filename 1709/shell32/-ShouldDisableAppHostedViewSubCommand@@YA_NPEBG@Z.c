/*
 * XREFs of ?ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z @ 0x18034F848
 * Callers:
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x18034FD58 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall ShouldDisableAppHostedViewSubCommand(char *a1)
{
  __int64 v2; // rax
  char *v3; // rdx
  char *v4; // r8
  int v5; // r9d
  int v6; // ecx
  _QWORD v8[3]; // [rsp+0h] [rbp-28h]

  v8[0] = L"Windows.menubar";
  v8[1] = L"Windows.previewpane";
  v8[2] = L"Windows.readingpane";
  v2 = 0LL;
  while ( 1 )
  {
    v3 = (char *)v8[v2];
    v4 = (char *)(a1 - v3);
    do
    {
      v5 = *(unsigned __int16 *)&v4[(_QWORD)v3];
      v6 = *(unsigned __int16 *)v3 - v5;
      if ( v6 )
        break;
      v3 += 2;
    }
    while ( v5 );
    if ( !v6 )
      break;
    if ( (unsigned __int64)++v2 >= 3 )
      return 0;
  }
  return 1;
}
