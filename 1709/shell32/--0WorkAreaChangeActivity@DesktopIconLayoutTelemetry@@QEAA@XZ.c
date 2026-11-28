/*
 * XREFs of ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180060FF8
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005F088 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ??0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z @ 0x18006045C (--0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800613D4 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_ea_1800613D4.c)
 */

DesktopIconLayoutTelemetry::WorkAreaChangeActivity *__fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  return this;
}
