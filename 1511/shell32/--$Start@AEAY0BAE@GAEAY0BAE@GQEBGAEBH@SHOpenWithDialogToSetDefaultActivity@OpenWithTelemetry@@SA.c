/*
 * XREFs of ??$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA?AV01@AEAY0BAE@G0$$QEBQEBGAEBH@Z @ 0x180228C68
 * Callers:
 *     SHOpenWithDialog @ 0x18022A380 (SHOpenWithDialog.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1800AE1DC (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x180229968 (-StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 */

OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *__fastcall OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::Start<unsigned short (&)[260],unsigned short (&)[260],unsigned short const * const,int const &>(
        OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 **a4,
        int *a5)
{
  struct OpenWithTelemetry *v9; // rax

  v9 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)v9 + 1),
    (__int64)"SHOpenWithDialogToSetDefaultActivity");
  *(_QWORD *)this = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(this, a2, a3, *a4, *a5);
  return this;
}
