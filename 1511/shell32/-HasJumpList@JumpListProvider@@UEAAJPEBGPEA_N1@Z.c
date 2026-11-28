/*
 * XREFs of ?HasJumpList@JumpListProvider@@UEAAJPEBGPEA_N1@Z @ 0x1800C9D60
 * Callers:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x1800E30C4 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall JumpListProvider::HasJumpList(
        JumpListProvider *this,
        const unsigned __int16 *a2,
        bool *a3,
        bool *a4)
{
  bool v7; // si
  HRESULT Instance; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  HRESULT v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  bool v15; // al
  int ppv; // [rsp+20h] [rbp-40h]
  int ppva; // [rsp+20h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+34h] [rbp-2Ch] BYREF
  int v21; // [rsp+38h] [rbp-28h] BYREF
  BOOL v22[2]; // [rsp+40h] [rbp-20h] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a3 = 0;
  *a4 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  v7 = 1;
  Instance = CoCreateInstance(
               &CLSID_AutomaticDestinationList,
               0LL,
               1u,
               &GUID_81b10b6f_f007_47f5_84a2_b1c2266d004b,
               (LPVOID *)SecuritySet);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD))(**(_QWORD **)SecuritySet
                                                                                           + 24LL))(
                 *(_QWORD *)SecuritySet,
                 a2,
                 0LL,
                 0LL);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 254LL;
      goto LABEL_5;
    }
    v23 = 0;
    v19 = 0;
    v11 = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**(_QWORD **)SecuritySet + 144LL))(
            *(_QWORD *)SecuritySet,
            &v23,
            &v19);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x102,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
        (const char *)(unsigned int)v11,
        ppv);
    *(_QWORD *)v22 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
    v12 = CoCreateInstance(&CLSID_DestinationList, 0LL, 1u, &GUID_507101cd_f6ad_46c8_8e20_eeb9e6bac47f, (LPVOID *)v22);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)v22 + 32LL))(*(_QWORD *)v22, a2);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v21 = 0;
        v20 = 0;
        v14 = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**(_QWORD **)v22 + 96LL))(*(_QWORD *)v22, &v21, &v20);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x10A,
            (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
            (const char *)(unsigned int)v14,
            ppva);
        if ( v23 || (v15 = 0, v21) )
          v15 = 1;
        *a3 = v15;
        if ( !v19 && !v20 )
          v7 = 0;
        *a4 = v7;
        v9 = 0;
        goto LABEL_22;
      }
      v13 = 262LL;
    }
    else
    {
      v13 = 261LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)v12,
      ppva);
LABEL_22:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
    goto LABEL_23;
  }
  v10 = 253LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
    (const char *)(unsigned int)Instance,
    ppv);
LABEL_23:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return v9;
}
