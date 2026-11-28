/*
 * XREFs of ?push_back@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUCInBoxATRegListItem@DataModel@SystemSettings@@@Z @ 0x18008025C
 * Callers:
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007F74C (-MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0CInBoxATRegListItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z @ 0x18007E368 (--0CInBoxATRegListItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z.c)
 *     ?_Reserve@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800800AC (-_Reserve@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::push_back(
        __int64 *a1,
        const struct SystemSettings::DataModel::CInBoxATRegListItem *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 result; // rax
  SystemSettings::DataModel::CInBoxATRegListItem *v7; // rcx
  SystemSettings::DataModel::CInBoxATRegListItem *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reserve(a1);
    v8 = (SystemSettings::DataModel::CInBoxATRegListItem *)a1[1];
    if ( v8 )
      result = (__int64)SystemSettings::DataModel::CInBoxATRegListItem::CInBoxATRegListItem(v8, a2);
  }
  else
  {
    v5 = ((__int64)a2 - *a1) / 40;
    if ( v4 == a1[2] )
      std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reserve(a1);
    result = *a1;
    v7 = (SystemSettings::DataModel::CInBoxATRegListItem *)a1[1];
    if ( v7 )
      result = (__int64)SystemSettings::DataModel::CInBoxATRegListItem::CInBoxATRegListItem(
                          v7,
                          (const struct SystemSettings::DataModel::CInBoxATRegListItem *)(*a1 + 40 * v5));
  }
  a1[1] += 40LL;
  return result;
}
