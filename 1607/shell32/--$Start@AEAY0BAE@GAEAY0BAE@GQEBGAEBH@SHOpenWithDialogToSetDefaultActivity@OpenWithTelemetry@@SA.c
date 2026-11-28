/*
 * XREFs of ??$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA?AV01@AEAY0BAE@G0$$QEBQEBGAEBH@Z @ 0x180269908
 * Callers:
 *     SHOpenWithDialog @ 0x18026AA20 (SHOpenWithDialog.c)
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C4AEC (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x18026A2EC (-StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 */

OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *__fastcall OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::Start<unsigned short (&)[260],unsigned short (&)[260],unsigned short const * const,int const &>(
        OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 **a4,
        int *a5)
{
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SHOpenWithDialogToSetDefaultActivity");
  *(_QWORD *)this = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(this, a2, a3, *a4, *a5);
  return this;
}
