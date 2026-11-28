/*
 * XREFs of ?MakeOptions@CContextualReadingSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007DD1C
 * Callers:
 *     ?GetPossibleValues@CContextualReadingSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007D110 (-GetPossibleValues@CContextualReadingSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@.c)
 * Callees:
 *     ?push_back@?$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUContextualReadingOptionItem@DataModel@SystemSettings@@@Z @ 0x1800800A8 (-push_back@-$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V-$allocator@UContext.c)
 */

__int64 __fastcall SystemSettings::DataModel::CContextualReadingSetting::MakeOptions(
        SystemSettings::DataModel::CContextualReadingSetting *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rsi
  int v5; // ecx
  unsigned int v6; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v4 = (char *)this + 208;
    if ( !((*((_QWORD *)this + 27) - *((_QWORD *)this + 26)) / 40LL) )
    {
      v5 = *(_DWORD *)(*((_QWORD *)this + 10) + 16LL);
      v6 = 0;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          while ( v6 < 2 )
            std::vector<SystemSettings::DataModel::ContextualReadingOptionItem>::push_back(
              v4,
              (char *)&unk_180404100 + 40 * (int)v6++);
        }
      }
      else
      {
        while ( v6 < 6 )
          std::vector<SystemSettings::DataModel::ContextualReadingOptionItem>::push_back(
            v4,
            (char *)&unk_180404010 + 40 * (int)v6++);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x335,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           a4);
  }
  return result;
}
