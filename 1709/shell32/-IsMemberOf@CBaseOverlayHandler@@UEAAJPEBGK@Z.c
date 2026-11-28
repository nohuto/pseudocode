/*
 * XREFs of ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180031DF0
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180096F8C (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 * Callees:
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18003141C (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@@Z @ 0x180031B9C (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180031D0C (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180031EB0 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBaseOverlayHandler::IsMemberOf(
        CBaseOverlayHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  bool v5; // si
  bool v6; // bp
  struct IStorageProviderInfo **v7; // r8
  unsigned int v8; // ebx
  _DWORD *v10; // rcx
  _DWORD *v11; // r8
  bool v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+24h] [rbp-34h] BYREF
  struct IShellItem *v14; // [rsp+28h] [rbp-30h] BYREF

  v14 = 0LL;
  v5 = 0;
  v12 = 0;
  v6 = 0;
  if ( (int)SHSimpleItemFromAttributes(a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v14) >= 0 )
  {
    v6 = IsItemUnderStorageProvider(v14, 0LL);
    IsPathUnderStorageProviderAndShowsState(a2, &v12, v7);
    v5 = v12;
  }
  v8 = 1;
  if ( v6 && !v5 && (int)CBaseOverlayHandler::_GetItemStatus(this, v14, (enum ItemSyncStatus *)&v13) >= 0 )
  {
    if ( *((_DWORD *)this + 3) == v13 )
    {
LABEL_13:
      v8 = 0;
    }
    else
    {
      v10 = (_DWORD *)*((_QWORD *)this + 2);
      v11 = &v10[*((_QWORD *)this + 3)];
      while ( v10 != v11 )
      {
        if ( *v10 == v13 )
          goto LABEL_13;
        ++v10;
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v8;
}
