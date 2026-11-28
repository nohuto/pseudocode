/*
 * XREFs of ?GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z @ 0x180567E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z @ 0x1800EE9C0 (-_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z @ 0x180568E38 (-_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z.c)
 *     ?_ShouldCreateShortcutFromRelaunchProperties@CAppResolver@@AEAAJPEBG000H@Z @ 0x18056969C (-_ShouldCreateShortcutFromRelaunchProperties@CAppResolver@@AEAAJPEBG000H@Z.c)
 */

__int64 __fastcall CAppResolver::GenerateShortcutFromItemProperties(
        CAppResolver *this,
        struct IShellItem2 *a2,
        struct IShellItem **a3)
{
  int v5; // eax
  CAppResolver *v6; // rcx
  int v7; // ebx
  int RelaunchPropertiesFromPropertyStore; // eax
  const unsigned __int16 *v9; // r9
  int ShortcutFromRelaunchProperties; // eax
  unsigned __int16 *v11; // rdx
  CAppResolver *v12; // rcx
  const unsigned __int16 *v13; // r8
  int ShortcutFromProperties; // eax
  int v16; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  CAppResolver *v19; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-19h] BYREF
  struct IPropertyStore *v21; // [rsp+68h] [rbp-11h]
  void *v22[10]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread((__int64)v22, (__int64)"AppResolver_GenerateShortcutFromItemProperties");
  v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, void *, __int64))a2->lpVtbl->GetPropertyStoreForKeys)(
         a2,
         &unk_18065AA50,
         4LL);
  v7 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4D0,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v5);
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    pv = 0LL;
    v20 = 0LL;
    v19 = 0LL;
    RelaunchPropertiesFromPropertyStore = CAppResolver::_GetRelaunchPropertiesFromPropertyStore(
                                            v6,
                                            v21,
                                            &v17,
                                            (unsigned __int16 **)&pv,
                                            &v20,
                                            (unsigned __int16 **)&v19,
                                            &v16);
    v7 = RelaunchPropertiesFromPropertyStore;
    if ( RelaunchPropertiesFromPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D8,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)RelaunchPropertiesFromPropertyStore);
    if ( v7 >= 0 )
    {
      ShortcutFromRelaunchProperties = CAppResolver::_ShouldCreateShortcutFromRelaunchProperties(
                                         v19,
                                         v17,
                                         (const unsigned __int16 *)pv,
                                         v9,
                                         (const unsigned __int16 *)v19,
                                         v16);
      v7 = ShortcutFromRelaunchProperties;
      if ( ShortcutFromRelaunchProperties < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4DB,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)ShortcutFromRelaunchProperties);
        v11 = v17;
        v13 = (const unsigned __int16 *)pv;
        v12 = v19;
      }
      if ( v7 >= 0 )
      {
        ShortcutFromProperties = CAppResolver::_CreateShortcutFromProperties(
                                   v12,
                                   v11,
                                   v13,
                                   v20,
                                   (const unsigned __int16 *)v12,
                                   a3);
        v7 = ShortcutFromProperties;
        if ( ShortcutFromProperties < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4DE,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)ShortcutFromProperties);
        v11 = v17;
      }
      CoTaskMemFree(v11);
      CoTaskMemFree(pv);
      CoTaskMemFree(v20);
      CoTaskMemFree(v19);
    }
    ((void (__fastcall *)(struct IPropertyStore *))v21->lpVtbl->Release)(v21);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v22);
  return (unsigned int)v7;
}
