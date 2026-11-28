/*
 * XREFs of ?_GetTileFromShellItem@StartPinUnpinContextMenu@@AEAAJAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@AEAV?$ComPtr@UITileInfo@@@34@@Z @ 0x180566A98
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801841D0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::_GetTileFromShellItem(__int64 a1, _QWORD *a2, __int64 *a3)
{
  HRESULT v5; // eax
  int v6; // ebx
  LPVOID v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 3u, &GUID_24600d47_bd8e_49d3_b770_feebf4d87a65, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v7 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v11);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v9 = v11;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(a3);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, *a2, a3);
      if ( v6 >= 0 )
        v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
