/*
 * XREFs of ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180351120
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x180351670 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x180351978 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 *     ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180351E48 (-_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CFolderMenu::QueryContextMenu(
        CFolderMenu *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int Selection; // eax
  struct IShellFolder *v10; // rdx
  struct IEnumExplorerCommand *v11; // rdx
  __int64 v12; // rcx
  __int64 result; // rax
  unsigned int v14; // [rsp+50h] [rbp-48h] BYREF
  struct IShellItemArray *v15; // [rsp+58h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_SubCommandMenu_Enumerate_Start);
  v15 = 0LL;
  v14 = a4;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 24) = a4;
  Selection = CFolderMenu::_GetSelection((CFolderMenu *)((char *)this - 16), &v15);
  if ( (int)(Selection + 0x80000000) < 0 || Selection == -2147023728 )
  {
    v10 = (struct IShellFolder *)*((_QWORD *)this + 6);
    if ( v10 )
    {
      CFolderMenu::_ComposeMenuFromCommandFolder(
        (CFolderMenu *)((char *)this - 16),
        v10,
        v15,
        a2,
        a3,
        a5,
        a4,
        &v14,
        *((_DWORD *)this + 22));
    }
    else
    {
      v11 = (struct IEnumExplorerCommand *)*((_QWORD *)this + 16);
      if ( v11 )
        CFolderMenu::_ComposeMenuFromEnumCommand((CFolderMenu *)((char *)this - 16), v11, v15, a2, a3, a5, a4, &v14);
    }
  }
  SafeRelease<IShellItemArray>((__int64 *)&v15);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v12, &Shell32_SubCommandMenu_Enumerate_Stop);
  result = v14 - a4;
  *((_DWORD *)this + 25) = result;
  return result;
}
