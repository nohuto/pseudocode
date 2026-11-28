/*
 * XREFs of ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803749A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x180374F30 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x180375290 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 *     ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803757D4 (-_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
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
  __int64 result; // rax
  unsigned int v13; // [rsp+50h] [rbp-48h] BYREF
  struct IShellItemArray *v14; // [rsp+58h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SubCommandMenu_Enumerate_Start);
  v14 = 0LL;
  v13 = a4;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 24) = a4;
  Selection = CFolderMenu::_GetSelection((CFolderMenu *)((char *)this - 16), &v14);
  if ( (int)(Selection + 0x80000000) < 0 || Selection == -2147023728 )
  {
    v10 = (struct IShellFolder *)*((_QWORD *)this + 6);
    if ( v10 )
    {
      CFolderMenu::_ComposeMenuFromCommandFolder(
        (CFolderMenu *)((char *)this - 16),
        v10,
        v14,
        a2,
        a3,
        a5,
        a4,
        &v13,
        *((_DWORD *)this + 22));
    }
    else
    {
      v11 = (struct IEnumExplorerCommand *)*((_QWORD *)this + 16);
      if ( v11 )
        CFolderMenu::_ComposeMenuFromEnumCommand((CFolderMenu *)((char *)this - 16), v11, v14, a2, a3, a5, a4, &v13);
    }
  }
  SafeRelease<IShellItemArray>((__int64 *)&v14);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SubCommandMenu_Enumerate_Stop);
  result = v13 - a4;
  *((_DWORD *)this + 25) = result;
  return result;
}
