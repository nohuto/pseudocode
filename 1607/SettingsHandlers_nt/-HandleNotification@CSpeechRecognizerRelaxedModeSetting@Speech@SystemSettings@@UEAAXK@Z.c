/*
 * XREFs of ?HandleNotification@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAXK@Z @ 0x1800F5E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::HandleNotification(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = (RTL_SRWLOCK *)((char *)this - 200);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 25) + 216LL))((char *)this - 200, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
