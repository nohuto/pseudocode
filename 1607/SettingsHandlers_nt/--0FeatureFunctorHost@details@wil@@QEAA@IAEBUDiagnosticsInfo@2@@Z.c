/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800CDD34
 * Callers:
 *     ??0DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800CDA2C (--0DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ??1DisplayColorProfileBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CE098 (--1DisplayColorProfileBase@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _lambda_d9c19f0f537a0696ab8de1d57391187a_::operator() @ 0x1800CF014 (_lambda_d9c19f0f537a0696ab8de1d57391187a_--operator().c)
 *     _lambda_e2b56006b9c871007bd46ec7904e941c_::operator() @ 0x1800CF254 (_lambda_e2b56006b9c871007bd46ec7904e941c_--operator().c)
 *     ?GetNamedValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CFB30 (-GetNamedValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800D0110 (-GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D0210 (-HandleNotification@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z.c)
 *     ?get_IsEnabled@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D34B0 (-get_IsEnabled@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CDEA0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 */

wil::details::FeatureFunctorHost *__fastcall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        __int64 a2,
        const struct DiagnosticsInfo *a3)
{
  wil::details::FeatureFunctorHost *result; // rax

  *(_QWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::details::FeatureFunctorHost *)((char *)this + 8));
  *((_QWORD *)this + 3) = a3;
  result = this;
  *((_DWORD *)this + 8) = 6052442;
  return result;
}
