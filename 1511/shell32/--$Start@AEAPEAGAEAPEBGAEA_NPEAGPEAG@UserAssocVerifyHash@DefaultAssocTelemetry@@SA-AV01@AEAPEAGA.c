/*
 * XREFs of ??$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N$$QEAPEAG3@Z @ 0x18028A274
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800DF018 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x18028AC54 (-Instance@DefaultAssocTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z @ 0x18028CB50 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short * &,unsigned short const * &,bool &,unsigned short *,unsigned short *>(
        struct wil::details::IFailureCallback *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        bool *a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6)
{
  struct DefaultAssocTelemetry *v10; // rax

  v10 = DefaultAssocTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    a1,
    *((_QWORD *)v10 + 1),
    (__int64)"UserAssocVerifyHash");
  *(_QWORD *)a1 = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
  DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(a1, *a2, *a3, *a4, *a5, *a6);
  return a1;
}
