/*
 * XREFs of ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ @ 0x1803AC560
 * Callers:
 *     _lambda_4d0146e342da8179da9ff11061b8e26a_::operator() @ 0x180111998 (_lambda_4d0146e342da8179da9ff11061b8e26a_--operator().c)
 *     _lambda_c0e89a37d5fdabd4d6b4feae27577d0b_::operator() @ 0x180111DE4 (_lambda_c0e89a37d5fdabd4d6b4feae27577d0b_--operator().c)
 *     _lambda_f6f406c6ddda6286eea16057851c8838_::operator() @ 0x180111FA0 (_lambda_f6f406c6ddda6286eea16057851c8838_--operator().c)
 * Callees:
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800AD1C4 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AD50C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_ea_1800AD50C.c)
 */

DesktopIconLayoutTelemetry::WorkAreaChangeActivity *__fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity(this);
  return this;
}
