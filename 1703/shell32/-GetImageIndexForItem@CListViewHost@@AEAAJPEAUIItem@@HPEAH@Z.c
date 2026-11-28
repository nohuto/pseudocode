/*
 * XREFs of ?GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z @ 0x1800CB390
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800CAB10 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180034400 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800A9CD4 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     _lambda_e541d691e546c1cfd7a306cfbc40be23_::operator() @ 0x1800C6244 (_lambda_e541d691e546c1cfd7a306cfbc40be23_--operator().c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800D320C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wi.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetImageIndexForItem(CListViewHost *this, struct IItem *a2, int a3, int *a4)
{
  bool v5; // zf
  char v7; // al
  __int64 v8; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v10; // rbx
  int v11; // eax
  int v12; // edi
  __int64 result; // rax
  const struct DiagnosticsInfo *v14; // [rsp+20h] [rbp-59h]
  int v15[2]; // [rsp+30h] [rbp-49h] BYREF
  int v16; // [rsp+38h] [rbp-41h]
  int v17; // [rsp+3Ch] [rbp-3Dh]
  _QWORD v18[4]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v19[2]; // [rsp+60h] [rbp-19h] BYREF
  const char *v20; // [rsp+68h] [rbp-11h]
  const char *v21; // [rsp+70h] [rbp-9h]
  __int16 v22; // [rsp+78h] [rbp-1h]
  struct IItem *v23; // [rsp+80h] [rbp+7h] BYREF
  LONG lDefault; // [rsp+88h] [rbp+Fh] BYREF
  _BYTE v25[4]; // [rsp+8Ch] [rbp+13h] BYREF
  PROPVARIANT propvarIn; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  int v28; // [rsp+F0h] [rbp+77h] BYREF

  v28 = a3;
  v23 = a2;
  *a4 = -1;
  v5 = (*((_BYTE *)this + 992) & 0x20) == 0;
  lDefault = -1;
  if ( v5 || !*((_BYTE *)this + 792) )
  {
    lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
    if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v23 + 24LL))(
           v23,
           1LL,
           &PKEY_ImageIndex,
           &propvarIn,
           v25) >= 0 )
    {
      lDefault = PropVariantToInt32WithDefault(&propvarIn, lDefault);
      PropVariantClear(&propvarIn);
    }
LABEL_15:
    *a4 = lDefault;
    return 0LL;
  }
  v7 = `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetCachedFeatureEnabledState();
    v7 = `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data;
  }
  v18[0] = this;
  v18[1] = &v28;
  v18[2] = &v23;
  v18[3] = &lDefault;
  *(_QWORD *)v19 = retaddr;
  v21 = "GetImageIndexForItem";
  v8 = 1877LL;
  v22 = 1877;
  v20 = "shell\\shell32\\listviewhost.cpp";
  if ( (v7 & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetCachedFeatureEnabledState();
  LOBYTE(v8) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache((wil::details_abi *)v8);
  *(_QWORD *)v15 = ThreadLocalDataCache;
  v10 = ThreadLocalDataCache;
  if ( ThreadLocalDataCache )
  {
    v17 = *((_DWORD *)ThreadLocalDataCache + 4);
    v10 = *(struct wil::details_abi::ThreadLocalData **)v15;
    v16 = **((_DWORD **)ThreadLocalDataCache + 1);
    *((_DWORD *)ThreadLocalDataCache + 4) = v16;
  }
  v11 = lambda_e541d691e546c1cfd7a306cfbc40be23_::operator()((__int64)v18);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v11,
      (int)v15,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (unsigned int)v19,
      v14);
    v10 = *(struct wil::details_abi::ThreadLocalData **)v15;
  }
  if ( v10 )
    *((_DWORD *)v10 + 4) = v17;
  result = 2147942421LL;
  if ( v12 != -2147024875 )
  {
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x760,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v12);
      return (unsigned int)v12;
    }
    goto LABEL_15;
  }
  return result;
}
