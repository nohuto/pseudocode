/*
 * XREFs of ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802BD240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x1802BD4C8 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x1802BDBA4 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::QueryContextMenu(
        COpenFileLocationMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT_PTR v9; // r13
  int LocationItem; // eax
  unsigned int v12; // edi
  bool v13; // r12
  bool v14; // di
  int MenuPosFromID; // eax
  bool v16; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItem2 *v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[12]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v19 = 0;
  v9 = a4;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 3) + 48LL))(
          *((_QWORD *)this + 3),
          2048LL,
          &v19) )
    return 2147946750LL;
  v18 = 0LL;
  v16 = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  LocationItem = COpenFileLocationMenu::_GetLocationItem((COpenFileLocationMenu *)((char *)this - 16), 0, &v18, &v16);
  v12 = LocationItem;
  if ( LocationItem >= 0 )
  {
    v13 = ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v18->lpVtbl->GetAttributes)(
            v18,
            0x20000000LL,
            v21) == 0;
    if ( (unsigned int)COpenFileLocationMenu::_ShouldShow((COpenFileLocationMenu *)((char *)this - 16), a6) )
    {
      v14 = v16;
      if ( !v16 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
               &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
               &ppvOut) >= 0
          && (*(int (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v22, &v20) >= 0 )
        {
          MenuPosFromID = GetMenuPosFromID(a2, v20 - 1);
          if ( MenuPosFromID != -1 )
            a3 = MenuPosFromID;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      }
      LoadStringW(g_hinst, v13 ? 1040 : 1033, Buffer, 128);
      if ( !v14 )
        InsertMenuW(a2, a3++, 0xC00u, 0LL, 0LL);
      InsertMenuW(a2, a3, 0x400u, v9, Buffer);
    }
    v12 = 1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xFE,
      (__int64)"shell\\shell32\\opencontainingmenu.cpp",
      (const char *)(unsigned int)LocationItem);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return v12;
}
