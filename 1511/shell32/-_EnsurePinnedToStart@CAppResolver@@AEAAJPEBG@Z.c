/*
 * XREFs of ?_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z @ 0x180213A0C
 * Callers:
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180594C30 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z @ 0x180154060 (-GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateViewPinUnpinControllerWithStockFactory @ 0x1805BAE14 (CreateViewPinUnpinControllerWithStockFactory.c)
 */

__int64 __fastcall CAppResolver::_EnsurePinnedToStart(CAppResolver *this, const unsigned __int16 *a2)
{
  int TileDataLayerTranslator; // eax
  unsigned int v5; // ebx
  struct IWin32TileDataLayerTranslator *v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int128 v15; // [rsp+20h] [rbp-60h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  struct IWin32TileDataLayerTranslator *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h] BYREF
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  TileDataLayerTranslator = CAppResolver::GetTileDataLayerTranslator((CAppResolver *)((char *)this + 56), &v19);
  v5 = TileDataLayerTranslator;
  if ( TileDataLayerTranslator >= 0 )
  {
    v21 = 0LL;
    v6 = v19;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
    v7 = (*(__int64 (__fastcall **)(struct IWin32TileDataLayerTranslator *, const unsigned __int16 *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           a2,
           &v21);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 1705LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v7);
LABEL_24:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
      goto LABEL_25;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 32LL))(v21, &v22);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 1707LL;
      goto LABEL_7;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
    v10 = CreateViewPinUnpinControllerWithStockFactory(v9, &v20);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6AD,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v10);
LABEL_23:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
      goto LABEL_24;
    }
    v18 = 0LL;
    v16 = 0x4DC24278C960BB62LL;
    v17 = 0xD0C3C46FFF24828FuLL;
    v15 = v22;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *, __int64 *))(*(_QWORD *)v20 + 24LL))(
            v20,
            &v15,
            &v16,
            &v18);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1711LL;
LABEL_20:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v11);
LABEL_22:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
      goto LABEL_23;
    }
    if ( v18 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v16);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 1715LL;
        goto LABEL_20;
      }
      v13 = v16 - 0x4D42BA6762899376LL;
      if ( v16 == 0x4D42BA6762899376LL )
        v13 = v17 - 0x60B7883C005201BBLL;
      if ( !v13 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 1719LL;
          goto LABEL_20;
        }
      }
    }
    v5 = -2147467260;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x6A7,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)TileDataLayerTranslator);
LABEL_25:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  return v5;
}
