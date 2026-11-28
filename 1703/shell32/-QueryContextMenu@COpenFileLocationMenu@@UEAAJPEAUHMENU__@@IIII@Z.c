/*
 * XREFs of ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802BF310
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z @ 0x1802BF5C8 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x1802BFBF8 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::QueryContextMenu(
        IUnknown **this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT_PTR v6; // r15
  int v10; // esi
  int MenuPosFromID; // eax
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem2 *v14; // [rsp+38h] [rbp-C8h] BYREF
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a4;
  if ( COpenFileLocationMenu::_GetLocationItem((COpenFileLocationMenu *)(this - 2), 0, &v14, &v15) >= 0 )
  {
    if ( (unsigned int)COpenFileLocationMenu::_ShouldShow((COpenFileLocationMenu *)(this - 2), a6) )
    {
      v10 = v15;
      if ( !v15
        && IUnknown_QueryService(
             *(this - 1),
             &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
             &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
             &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v17, &v15) >= 0 )
        {
          MenuPosFromID = GetMenuPosFromID(a2, v15 - 1);
          if ( MenuPosFromID != -1 )
            a3 = MenuPosFromID;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      ((void (__fastcall *)(struct IShellItem2 *, __int64, int *))v14->lpVtbl->GetAttributes)(v14, 0x20000000LL, &v16);
      LoadStringW(g_hinst, (v16 & 0x20000000) != 0 ? 1040 : 1033, Buffer, 128);
      if ( !v10 )
        InsertMenuW(a2, a3++, 0xC00u, 0LL, 0LL);
      InsertMenuW(a2, a3, 0x400u, v6, Buffer);
    }
    ((void (__fastcall *)(struct IShellItem2 *))v14->lpVtbl->Release)(v14);
  }
  return 1LL;
}
