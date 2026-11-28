/*
 * XREFs of ?Invoke@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C0E40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::Invoke(unsigned __int64 this, HWND a2)
{
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  return 0LL;
}
