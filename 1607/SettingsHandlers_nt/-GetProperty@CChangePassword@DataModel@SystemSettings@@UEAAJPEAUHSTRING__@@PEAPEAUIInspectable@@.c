/*
 * XREFs of ?GetProperty@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CChangePassword::GetProperty(
        SystemSettings::DataModel::CChangePassword *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int String; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B9C68, (const unsigned __int16 *)a3) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v6) )
    {
      v8 = -2147024809;
      v10 = 1397LL;
      v9 = 2147942487LL;
      goto LABEL_12;
    }
    v12 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CChangePassword *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
            this,
            a3);
    v8 = v12;
    if ( v12 < 0 )
    {
      v9 = (unsigned int)v12;
      v10 = 1393LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( !byte_1804515D5 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
    v8 = String;
    if ( String < 0 )
    {
      v9 = (unsigned int)String;
      v10 = 1388LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v7 = SystemSettings::DataModel::PropValueHelper::CreateString(
         (const WCHAR *)L"SystemSettings_Users_MustEnrollPasswordFirst",
         a3);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  v9 = (unsigned int)v7;
  v10 = 1384LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v9);
  return v8;
}
