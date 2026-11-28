/*
 * XREFs of ??$Start@PEAG@ShowModalActivity@ModalExperienceManagerTelemetry@@SA?AV01@$$QEAPEAG@Z @ 0x1802FF49C
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18030CD14 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803004A4 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1803078CC (-StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

ModalExperienceManagerTelemetry::ShowModalActivity *__fastcall ModalExperienceManagerTelemetry::ShowModalActivity::Start<unsigned short *>(
        ModalExperienceManagerTelemetry::ShowModalActivity *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ShowModalActivity",
    a3);
  result->__vftable = (ModalExperienceManagerTelemetry::ShowModalActivity_vtbl *)ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  ModalExperienceManagerTelemetry::ShowModalActivity::StartActivity(result, *<args_0>);
  return result;
}
