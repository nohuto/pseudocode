/*
 * XREFs of ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007F74C
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007EAA8 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?push_back@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUCInBoxATRegListItem@DataModel@SystemSettings@@@Z @ 0x18008025C (-push_back@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegList.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptions(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rdi
  __int64 v5; // rsi
  int i; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v4 = (char *)this + 264;
    if ( *((_QWORD *)this + 33) == *((_QWORD *)this + 34) )
    {
      v5 = *((_QWORD *)this + 12);
      for ( i = 0; i < *(_DWORD *)(v5 + 24); ++i )
        std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::push_back(v4, *(_QWORD *)(v5 + 16) + 40LL * i);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           a4);
  }
  return result;
}
