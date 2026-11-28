/*
 * XREFs of ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x18056940C
 * Callers:
 *     ?GetItemByAppPath@CAppResolver@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805684A0 (-GetItemByAppPath@CAppResolver@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805684D0 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800922C4 (-InternalRelease@-$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180259AC0 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 */

__int64 __fastcall CAppResolver::_GetItemByAppPath(
        CAppResolver *this,
        LPCWCH lpString1,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  const WCHAR *v15; // rax
  struct IAppResolverDataLayer *v16; // rdx
  int PropStoreForLauncherItem; // eax
  struct IShortcutInfo *v19; // [rsp+30h] [rbp-61h] BYREF
  __int64 v20; // [rsp+38h] [rbp-59h] BYREF
  __int64 v21[2]; // [rsp+40h] [rbp-51h] BYREF
  void *v22[10]; // [rsp+50h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  AppResolverTelemetry::WatchCurrentThread((__int64)v22, (__int64)"AppResolver_GetItemByAppPath");
  *a5 = 0LL;
  v21[0] = 0LL;
  v9 = *((_QWORD *)this + 12);
  Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(v21);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, v21);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v20 = 0LL;
    v12 = v21[0];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, 1LL, &v20);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v19 = 0LL;
      while ( 1 )
      {
        v14 = v20;
        Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v19);
        if ( (*(int (__fastcall **)(__int64, struct IShortcutInfo **))(*(_QWORD *)v14 + 24LL))(v14, &v19) < 0 )
          break;
        if ( !a3 || !(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v19 + 40LL))(v19) )
        {
          v15 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v19 + 24LL))(v19);
          if ( CompareStringOrdinal(lpString1, -1, v15, -1, 1) == 2 )
          {
            PropStoreForLauncherItem = CAppResolver::_CreatePropStoreForLauncherItem(this, v16, v19, a4, a5);
            v11 = PropStoreForLauncherItem;
            if ( PropStoreForLauncherItem < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2CA,
                (__int64)"shell\\shell32\\appresolver.cpp",
                (const char *)(unsigned int)PropStoreForLauncherItem);
              goto LABEL_15;
            }
            break;
          }
        }
      }
      if ( *a5 )
        v11 = 0;
      else
        v11 = -2147023728;
LABEL_15:
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BD,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v13);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BB,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(v21);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v22);
  return v11;
}
