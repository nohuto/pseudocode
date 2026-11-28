/*
 * XREFs of ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x18007ED50
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007EAA8 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007F460 (-HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  int result; // eax
  const char *v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 i; // rcx
  __int64 v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    *a2 = 0LL;
    v4 = *((_QWORD *)this + 12);
    v12 = 4;
    result = SHGetValueW(*(HKEY *)(v4 + 32), *(LPCWSTR *)(v4 + 40), *(LPCWSTR *)(v4 + 48), 0LL, &v13, &v12);
    if ( !result )
    {
      v7 = *((_QWORD *)this + 34);
      v8 = *((_QWORD *)this + 33);
      for ( i = v8; i != v7; i += 40LL )
      {
        if ( *(_DWORD *)(i + 32) == v13 )
          break;
      }
      if ( i == v7 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x232,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL);
        return -2147418113;
      }
LABEL_14:
      *a2 = (i - v8) / 40;
      return 0;
    }
    if ( result == 2 )
    {
      v10 = *((_QWORD *)this + 34);
      v8 = *((_QWORD *)this + 33);
      for ( i = v8; i != v10; i += 40LL )
      {
        if ( *(_BYTE *)(i + 36) )
          break;
      }
      if ( i == v10 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL);
        return -2147418113;
      }
      goto LABEL_14;
    }
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x248,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
             v6);
  }
  return result;
}
