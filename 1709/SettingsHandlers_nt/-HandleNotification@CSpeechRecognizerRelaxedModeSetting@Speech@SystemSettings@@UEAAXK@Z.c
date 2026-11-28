/*
 * XREFs of ?HandleNotification@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAXK@Z @ 0x1800C17C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::HandleNotification(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *)((char *)this - 216);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 27) + 216LL))((char *)this - 216, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
