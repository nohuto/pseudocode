/*
 * XREFs of ?Invoke@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18023EFB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::Invoke(unsigned __int64 this, HWND a2)
{
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 192LL))(
    this,
    this & -(__int64)(this != 32));
  return 0LL;
}
