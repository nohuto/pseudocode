/*
 * XREFs of ?_IsBioEnrolled@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1802221F4
 * Callers:
 *     ?GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18021F260 (-GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_GetBioEnrollmentTypes@CDelayLockList@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x180221B64 (-_GetBioEnrollmentTypes@CDelayLockList@DataModel@SystemSettings@@AEAAJPEAI@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CDelayLockList::_IsBioEnrolled(
        SystemSettings::DataModel::CDelayLockList *this)
{
  char v1; // bl
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(this);
  v1 = 0;
  v3 = 0;
  if ( (int)SystemSettings::DataModel::CDelayLockList::_GetBioEnrollmentTypes(this, &v3) >= 0 )
    return (v3 & 0x1A) != 0;
  return v1;
}
