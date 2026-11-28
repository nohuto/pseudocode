/*
 * XREFs of ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F1E74
 * Callers:
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1801F1F0C (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x180202F00 (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 *     ?DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ @ 0x180204D10 (-DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z @ 0x18020533C (-ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z.c)
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208980 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z @ 0x180217F70 (-UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetProperty(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        struct IUserData *a2,
        const unsigned __int16 *a3,
        HSTRING *a4)
{
  __int64 v4; // rax
  HRESULT v6; // ebx
  BSTR bstrString; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-40h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-38h] BYREF

  v4 = *(_QWORD *)a2;
  bstrString = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IUserData *, const unsigned __int16 *, BSTR *, _BYTE *))(v4 + 88))(
         a2,
         a3,
         &bstrString,
         v9);
  if ( v6 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, bstrString);
    v6 = WindowsDuplicateString(string[0], a4);
    SysFreeString(bstrString);
  }
  return (unsigned int)v6;
}
