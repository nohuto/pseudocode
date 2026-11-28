/*
 * XREFs of ?SetContract@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C6310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::SetContract(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        HSTRING a2)
{
  *((_QWORD *)this + 5) = WindowsGetStringRawBuffer(a2, 0LL);
  return 0LL;
}
