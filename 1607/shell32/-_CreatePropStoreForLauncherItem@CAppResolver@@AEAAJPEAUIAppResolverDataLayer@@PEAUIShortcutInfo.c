/*
 * XREFs of ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180259AC0
 * Callers:
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180567860 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180567C80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x18056940C (-_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolver::_CreatePropStoreForLauncherItem(
        CAppResolver *this,
        struct IAppResolverDataLayer *a2,
        struct IShortcutInfo *a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  _QWORD *v13; // rbx
  __int64 v14; // rdi
  unsigned int v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rdx
  void *ppv; // [rsp+20h] [rbp-41h] BYREF
  _QWORD *v20; // [rsp+28h] [rbp-39h] BYREF
  void *v21[10]; // [rsp+30h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  AppResolverTelemetry::WatchCurrentThread((__int64)v21, (__int64)"AppResolver_CreatePropStoreForLauncherItem");
  *a5 = 0LL;
  v20 = 0LL;
  v8 = *((_QWORD *)this + 12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v8 + 32LL))(v8, &v20);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v13 = v20;
    v14 = *v20;
    v15 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 72LL))(a3);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(v14 + 32))(v13, v15) )
    {
      v10 = -2147467259;
      v12 = 734LL;
      v11 = 2147500037LL;
      goto LABEL_5;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v16 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    v10 = v16;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(struct IShortcutInfo *, void *))(*(_QWORD *)a3 + 160LL))(a3, ppv);
      v10 = v16;
      if ( v16 >= 0 )
      {
        v16 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a4, a5);
        v10 = v16;
        if ( v16 >= 0 )
        {
          v10 = 0;
          goto LABEL_14;
        }
        v17 = 738LL;
      }
      else
      {
        v17 = 737LL;
      }
    }
    else
    {
      v17 = 736LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v16);
LABEL_14:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_15;
  }
  v11 = (unsigned int)v9;
  v12 = 733LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v12, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v11);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v21);
  return v10;
}
