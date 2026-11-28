/*
 * XREFs of ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803AE7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z @ 0x1803AEAD0 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x1803AF210 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::QueryContextMenu(
        IUnknown **this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT_PTR v6; // r12
  int MenuPosFromID; // eax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem2 *v13; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = a4;
  if ( COpenFileLocationMenu::_GetLocationItem((COpenFileLocationMenu *)(this - 2), 0, &v13, &v12) >= 0 )
  {
    if ( (unsigned int)COpenFileLocationMenu::_ShouldShow((COpenFileLocationMenu *)(this - 2), a6) )
    {
      if ( !v12
        && IUnknown_QueryService(
             *(this - 1),
             (const GUID *const)&SID_DefFolderMenu,
             &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
             &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v17, &v16) >= 0 )
        {
          MenuPosFromID = GetMenuPosFromID(a2, v16 - 1);
          if ( MenuPosFromID != -1 )
            a3 = MenuPosFromID;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      ((void (__fastcall *)(struct IShellItem2 *, __int64, int *))v13->lpVtbl->GetAttributes)(v13, 0x20000000LL, &v15);
      LoadStringW(g_hinst, (v15 & 0x20000000) != 0 ? 1040 : 1033, Buffer, 128);
      if ( !v12 )
        InsertMenuW(a2, a3++, 0xC00u, 0LL, 0LL);
      InsertMenuW(a2, a3, 0x400u, v6, Buffer);
    }
    ((void (__fastcall *)(struct IShellItem2 *))v13->lpVtbl->Release)(v13);
  }
  return 1LL;
}
