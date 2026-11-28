/*
 * XREFs of ?_ClearDelayLockItems@CDelayLockList@DataModel@SystemSettings@@AEAAXXZ @ 0x180221AE0
 * Callers:
 *     ??1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ @ 0x18021E7E4 (--1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXW4UserManagerUpdate@23@@Z @ 0x18021F550 (-HandleNotification@CDelayLockList@DataModel@SystemSettings@@MEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CDelayLockList::_ClearDelayLockItems(
        SystemSettings::DataModel::CDelayLockList *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < *((_DWORD *)this + 68); ++i )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + i + 35);
}
