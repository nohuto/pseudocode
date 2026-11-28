/*
 * XREFs of ?GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z @ 0x18005DC10
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18005D2B0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     _lambda_52fd70d70c200acefe876a41ce9a4c20_::operator() @ 0x180058E94 (_lambda_52fd70d70c200acefe876a41ce9a4c20_--operator().c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180062D4C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wi.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180078A88 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180097774 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CListViewHost::GetImageIndexForItem(CListViewHost *this, struct IItem *a2, int a3, int *a4)
{
  bool v4; // zf
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v7; // rbx
  int v8; // eax
  int v9; // edi
  __int64 result; // rax
  const struct DiagnosticsInfo *v11; // [rsp+20h] [rbp-79h]
  __int16 v12; // [rsp+34h] [rbp-65h]
  int v13[2]; // [rsp+38h] [rbp-61h] BYREF
  int v14; // [rsp+40h] [rbp-59h]
  int v15; // [rsp+44h] [rbp-55h]
  _QWORD v16[4]; // [rsp+48h] [rbp-51h] BYREF
  unsigned int v17[2]; // [rsp+68h] [rbp-31h] BYREF
  const char *v18; // [rsp+70h] [rbp-29h]
  const char *v19; // [rsp+78h] [rbp-21h]
  __int16 v20; // [rsp+80h] [rbp-19h]
  struct IItem *v21; // [rsp+88h] [rbp-11h] BYREF
  LONG lDefault[2]; // [rsp+90h] [rbp-9h] BYREF
  __int16 v23; // [rsp+98h] [rbp-1h]
  int v24; // [rsp+A0h] [rbp+7h]
  _BYTE v25[8]; // [rsp+A8h] [rbp+Fh] BYREF
  PROPVARIANT propvarIn; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v28; // [rsp+110h] [rbp+77h] BYREF

  v28 = a3;
  v21 = a2;
  *a4 = -1;
  v4 = (*((_BYTE *)this + 984) & 0x20) == 0;
  lDefault[0] = -1;
  if ( v4 || !*((_BYTE *)this + 784) )
  {
    lDefault[0] = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
    if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v21 + 24LL))(
           v21,
           1LL,
           &PKEY_ImageIndex,
           &propvarIn,
           v25) >= 0 )
    {
      lDefault[0] = PropVariantToInt32WithDefault(&propvarIn, lDefault[0]);
      PropVariantClear(&propvarIn);
    }
LABEL_13:
    *a4 = lDefault[0];
    return 0LL;
  }
  v16[0] = this;
  v16[1] = &v28;
  v16[2] = &v21;
  v16[3] = lDefault;
  *(_QWORD *)v17 = retaddr;
  v19 = "GetImageIndexForItem";
  v20 = 1785;
  v18 = "shell\\shell32\\listviewhost.cpp";
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetCachedFeatureEnabledState();
  LOBYTE(this) = 1;
  lDefault[1] = 7;
  LOBYTE(v12) = 3;
  v23 = v12;
  v24 = 0;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(this, (bool)a2);
  *(_QWORD *)v13 = ThreadLocalDataCache;
  v7 = ThreadLocalDataCache;
  if ( ThreadLocalDataCache )
  {
    v15 = *((_DWORD *)ThreadLocalDataCache + 4);
    v7 = *(struct wil::details_abi::ThreadLocalData **)v13;
    v14 = **((_DWORD **)ThreadLocalDataCache + 1);
    *((_DWORD *)ThreadLocalDataCache + 4) = v14;
  }
  v8 = lambda_52fd70d70c200acefe876a41ce9a4c20_::operator()((__int64)v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (int)v13,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (unsigned int)v17,
      v11);
    v7 = *(struct wil::details_abi::ThreadLocalData **)v13;
  }
  if ( v7 )
    *((_DWORD *)v7 + 4) = v15;
  result = 2147942421LL;
  if ( v9 != -2147024875 )
  {
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x705,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v9,
        (int)v11);
      return (unsigned int)v9;
    }
    goto LABEL_13;
  }
  return result;
}
