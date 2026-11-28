/*
 * XREFs of ?IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z @ 0x1801F6D54
 * Callers:
 *     ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x1801DC088 (-GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800091E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureFamilyInformation@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7AF0 (-_EnsureFamilyInformation@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

char __fastcall SystemSettings::DataModel::CUserManagerSingleton::IsChild(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        struct IUserData *a2)
{
  char v2; // si
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v11[4]; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  v8[0] = 0;
  if ( (int)SystemSettings::DataModel::CUserManagerSingleton::_EnsureFamilyInformation(this) >= 0 )
  {
    v4 = *(_QWORD *)a2;
    bstrString = 0LL;
    if ( (*(int (__fastcall **)(struct IUserData *, const WCHAR *, BSTR *, _BYTE *))(v4 + 88))(
           a2,
           L"SID",
           &bstrString,
           v10) >= 0 )
    {
      v5 = xmmword_1803A5950;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, bstrString);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v5 + 64LL))(v5, v11[0], v8);
      SysFreeString(bstrString);
      if ( v6 >= 0 )
        return v8[0];
    }
  }
  return v2;
}
