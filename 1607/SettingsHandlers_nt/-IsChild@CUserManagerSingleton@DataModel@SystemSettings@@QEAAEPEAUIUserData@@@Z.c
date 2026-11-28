/*
 * XREFs of ?IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z @ 0x1801F23DC
 * Callers:
 *     ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x180207F48 (-GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18008796C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 */

char __fastcall SystemSettings::DataModel::CUserManagerSingleton::IsChild(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        struct IUserData *a2)
{
  char v2; // di
  HSTRING v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  _BYTE v8[8]; // [rsp+30h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  v8[0] = 0;
  if ( (_QWORD)xmmword_1804514E0
    || (v4 = *Windows::Internal::StringReference::StringReference(
                string,
                L"Windows.FamilySafety.Internal.FamilySettings"),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&xmmword_1804514E0),
        (int)RoGetActivationFactory(v4, &GUID_0f2495e9_edd6_46ef_a1f3_36713f4b5114, &xmmword_1804514E0) >= 0) )
  {
    v5 = *(_QWORD *)a2;
    bstrString = 0LL;
    if ( (*(int (__fastcall **)(struct IUserData *, const unsigned __int16 *, BSTR *, _BYTE *))(v5 + 88))(
           a2,
           L"SID",
           &bstrString,
           v10) >= 0 )
    {
      v6 = xmmword_1804514E0;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, bstrString);
      LODWORD(v6) = (*(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v6 + 64LL))(v6, string[0], v8);
      SysFreeString(bstrString);
      if ( (int)v6 >= 0 )
        return v8[0];
    }
  }
  return v2;
}
