/*
 * XREFs of ?GetValue@CContextualReadingSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007D690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

int __fastcall SystemSettings::DataModel::CContextualReadingSetting::GetValue(
        SystemSettings::DataModel::CContextualReadingSetting *this,
        struct IInspectable **a2)
{
  __int64 v4; // r8
  int result; // eax
  const char *v6; // r9
  __int64 *j; // r8
  __int64 *i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v10; // [rsp+70h] [rbp+18h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    *a2 = 0LL;
    v4 = *((_QWORD *)this + 10);
    v10 = 4;
    result = SHGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Narrator\\NoRoam",
               *(LPCWSTR *)(v4 + 24),
               0LL,
               &v11,
               &v10);
    if ( result )
    {
      if ( result == 2 )
      {
        for ( i = (__int64 *)*((_QWORD *)this + 26); ; i += 5 )
        {
          if ( i == *((__int64 **)this + 27) )
            goto LABEL_18;
          if ( *((_BYTE *)i + 36) )
            break;
        }
        if ( i == *((__int64 **)this + 27) )
        {
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x35B,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)0x8000FFFFLL);
          return -2147418113;
        }
        *((_QWORD *)this + 25) = i;
        if ( (unsigned __int64)i[3] >= 8 )
          i = (__int64 *)*i;
        result = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)i, a2);
      }
      else if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
      }
    }
    else
    {
      for ( j = (__int64 *)*((_QWORD *)this + 26); ; j += 5 )
      {
        if ( j == *((__int64 **)this + 27) )
          goto LABEL_8;
        if ( *((_DWORD *)j + 8) == v11 )
          break;
      }
      if ( j == *((__int64 **)this + 27) )
      {
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)0x8000FFFFLL);
        return -2147418113;
      }
      *((_QWORD *)this + 25) = j;
      if ( (unsigned __int64)j[3] >= 8 )
        j = (__int64 *)*j;
      result = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)j, a2);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x363,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
             v6);
  }
  return result;
}
