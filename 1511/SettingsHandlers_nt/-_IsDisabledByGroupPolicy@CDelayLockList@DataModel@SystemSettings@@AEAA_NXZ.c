/*
 * XREFs of ?_IsDisabledByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4C54
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F4800 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_IsSetByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801F51C0 (-get_IsSetByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1801F216C (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 */

char __fastcall SystemSettings::DataModel::CDelayLockList::_IsDisabledByGroupPolicy(
        SystemSettings::DataModel::CDelayLockList *this)
{
  BOOL v2; // eax
  char v3; // dl

  v2 = IsOS_OS_DOMAINMEMBER();
  v3 = 0;
  if ( v2 )
    return *((_BYTE *)this + 331) == 0;
  return v3;
}
