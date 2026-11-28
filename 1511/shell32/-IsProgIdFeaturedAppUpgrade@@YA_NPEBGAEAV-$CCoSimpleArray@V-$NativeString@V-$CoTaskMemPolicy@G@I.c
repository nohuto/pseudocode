/*
 * XREFs of ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x1803DF900
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x1803E0DCC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1800AE1DC (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BA94 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$UpgradeProgId@AEAPEBGAEAPEBG@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXAEAPEBG0@Z @ 0x1803DF324 (--$UpgradeProgId@AEAPEBGAEAPEBG@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXAEAPEBG0@Z.c)
 *     ?StartActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXXZ @ 0x1803DFC8C (-StartActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXXZ.c)
 *     IsProgIdInList @ 0x180579660 (IsProgIdInList.c)
 */

char __fastcall IsProgIdFeaturedAppUpgrade(PCWSTR pszSrch, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 i; // rbx
  struct OpenWithTelemetry *v8; // rax
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR v10; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v11[40]; // [rsp+30h] [rbp-D0h] BYREF

  v3 = 0LL;
  v10 = pszSrch;
  v9 = a3;
  if ( !a2[1] )
    return 0;
  for ( i = 0LL; !(unsigned __int8)IsProgIdInList(pszSrch, *(PCWSTR *)(i + *a2)); i += 24LL )
  {
    if ( (unsigned __int64)++v3 >= a2[1] )
      return 0;
  }
  v8 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v11,
    *((_QWORD *)v8 + 1),
    (__int64)"OOBEUpgradeAppUserAssoc");
  v11[0] = &OpenWithTelemetry::OOBEUpgradeAppUserAssoc::`vftable';
  OpenWithTelemetry::OOBEUpgradeAppUserAssoc::StartActivity((OpenWithTelemetry::OOBEUpgradeAppUserAssoc *)v11);
  OpenWithTelemetry::OOBEUpgradeAppUserAssoc::UpgradeProgId<unsigned short const * &,unsigned short const * &>(
    (__int64)v11,
    (__int64)&v9,
    &v10);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v11, 0);
  v11[0] = &OpenWithTelemetry::OOBEUpgradeAppUserAssoc::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v11);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v11);
  return 1;
}
