/*
 * XREFs of ??B?$ComPtr@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1801561DC
 * Callers:
 *     ??1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ @ 0x180156030 (--1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<lockframework::ILockScreenSettingsTileManager>::operator int Microsoft::WRL::Details::BoolStruct::*(
        _QWORD *a1)
{
  return (unsigned int)(*a1 != 0LL) - 1;
}
