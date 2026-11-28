/*
 * XREFs of ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x1805955A0
 * Callers:
 *     ?GetItemByAppPath@CAppResolver@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180594630 (-GetItemByAppPath@CAppResolver@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180594660 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB554 (-InternalRelease@-$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::_GetItemByAppPath(
        CAppResolver *this,
        LPCWCH lpString1,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  struct IAppResolverDataLayer *v12; // rdi
  int v13; // eax
  __int64 v14; // rdi
  const WCHAR *v15; // rax
  int PropStoreForLauncherItem; // eax
  struct IShortcutInfo *v18; // [rsp+30h] [rbp-61h] BYREF
  struct IAppResolverDataLayer *v19; // [rsp+38h] [rbp-59h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-51h] BYREF
  void *v21[10]; // [rsp+50h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v21, "AppResolver_GetItemByAppPath");
  *a5 = 0LL;
  v19 = 0LL;
  v9 = *((_QWORD *)this + 14);
  Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease((volatile signed __int32 **)&v19);
  v10 = (*(__int64 (__fastcall **)(__int64, struct IAppResolverDataLayer **))(*(_QWORD *)v9 + 24LL))(v9, &v19);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v20[0] = 0LL;
    v12 = v19;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v20);
    v13 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, __int64 *))(*(_QWORD *)v12 + 32LL))(
            v12,
            1LL,
            v20);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v18 = 0LL;
      while ( 1 )
      {
        v14 = v20[0];
        Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v18);
        if ( (*(int (__fastcall **)(__int64, struct IShortcutInfo **))(*(_QWORD *)v14 + 24LL))(v14, &v18) < 0 )
          break;
        if ( !a3 || !(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v18 + 40LL))(v18) )
        {
          v15 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v18 + 24LL))(v18);
          if ( CompareStringOrdinal(lpString1, -1, v15, -1, 1) == 2 )
          {
            PropStoreForLauncherItem = CAppResolver::_CreatePropStoreForLauncherItem(this, v19, v18, a4, a5);
            v11 = PropStoreForLauncherItem;
            if ( PropStoreForLauncherItem < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x376,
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
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v18);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x369,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v13);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v20);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x367,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease((volatile signed __int32 **)&v19);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v21);
  return v11;
}
