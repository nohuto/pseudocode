/*
 * XREFs of ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x18044D3B4
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044BEB8 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Wi.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044BFFC (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@.c)
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044FA60 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800CD314 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SetShouldApplicationRestart(char a1)
{
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  unsigned int v3; // ebx
  LSTATUS v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  BOOL Data; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  hKey = 0LL;
  Data = a1 != 0;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          phkResult,
          0LL);
  if ( Key )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xD17,
           (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
           (const char *)Key);
  }
  else
  {
    v4 = RegSetValueExW(hKey, L"LaunchOnNextUserSession", 0, 4u, (const BYTE *)&Data, 4u);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
