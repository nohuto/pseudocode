/*
 * XREFs of ?push_back@?$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUContextualReadingOptionItem@DataModel@SystemSettings@@@Z @ 0x1800800A8
 * Callers:
 *     ?MakeOptions@CContextualReadingSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007DD1C (-MakeOptions@CContextualReadingSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0ContextualReadingOptionItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z @ 0x18007C878 (--0ContextualReadingOptionItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z.c)
 *     ?_Reserve@?$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18007EE28 (-_Reserve@-$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V-$allocator@UContextu.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<SystemSettings::DataModel::ContextualReadingOptionItem>::push_back(
        __int64 *a1,
        const struct SystemSettings::DataModel::ContextualReadingOptionItem *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 result; // rax
  SystemSettings::DataModel::ContextualReadingOptionItem *v7; // rcx
  SystemSettings::DataModel::ContextualReadingOptionItem *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<SystemSettings::DataModel::ContextualReadingOptionItem>::_Reserve(a1);
    v8 = (SystemSettings::DataModel::ContextualReadingOptionItem *)a1[1];
    if ( v8 )
      result = (__int64)SystemSettings::DataModel::ContextualReadingOptionItem::ContextualReadingOptionItem(v8, a2);
  }
  else
  {
    v5 = ((__int64)a2 - *a1) / 40;
    if ( v4 == a1[2] )
      std::vector<SystemSettings::DataModel::ContextualReadingOptionItem>::_Reserve(a1);
    result = *a1;
    v7 = (SystemSettings::DataModel::ContextualReadingOptionItem *)a1[1];
    if ( v7 )
      result = (__int64)SystemSettings::DataModel::ContextualReadingOptionItem::ContextualReadingOptionItem(
                          v7,
                          (const struct SystemSettings::DataModel::ContextualReadingOptionItem *)(*a1 + 40 * v5));
  }
  a1[1] += 40LL;
  return result;
}
