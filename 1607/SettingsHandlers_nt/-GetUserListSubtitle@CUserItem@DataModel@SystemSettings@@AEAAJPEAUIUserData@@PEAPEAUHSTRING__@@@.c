/*
 * XREFs of ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x180207F48
 * Callers:
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x180202F00 (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 *     ?UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z @ 0x180217F70 (-UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800F533C (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     ?IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z @ 0x1801F23DC (-IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUserItem::GetUserListSubtitle(
        SystemSettings::DataModel::CUserItem *this,
        struct IUserData *a2,
        HSTRING *a3)
{
  const WCHAR *v3; // rdi
  int v6; // ebx
  const WCHAR *v7; // rbp
  int v8; // ebx
  SystemSettings::DataModel::CUserManagerSingleton *v9; // rcx
  int v10; // eax
  UINT v11; // eax
  int v12; // ebx
  LPCVOID v13; // rcx
  BSTR pbstr; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-58h] BYREF

  v3 = &PreviousValue;
  pbstr = 0LL;
  if ( *((_BYTE *)this + 256) )
  {
    pbstr = SysAllocString(&PreviousValue);
    if ( !pbstr )
    {
      v6 = -2147024882;
      goto LABEL_23;
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(struct IUserData *, const unsigned __int16 *, BSTR *, _BYTE *))(*(_QWORD *)a2 + 88LL))(
           a2,
           L"ConnectedInfoSubtitle",
           &pbstr,
           v16);
    if ( v6 < 0 )
      goto LABEL_23;
  }
  v7 = &PreviousValue;
  v8 = 0;
  if ( !(*(unsigned int (__fastcall **)(struct IUserData *))(*(_QWORD *)a2 + 104LL))(a2) )
  {
    v3 = (const WCHAR *)qword_1804514F0;
    v8 = 1;
  }
  if ( SystemSettings::DataModel::CUserManagerSingleton::IsChild(v9, a2) )
  {
    if ( *v3 )
    {
      v7 = (const WCHAR *)qword_180451508;
      v8 = 2;
    }
    else
    {
      v3 = (const WCHAR *)qword_180451508;
      v8 = 1;
    }
  }
  if ( *v3 )
  {
    v11 = SysStringLen(pbstr);
    v12 = v8 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v13 = (LPCVOID)qword_180451550;
        if ( v11 )
          v13 = (LPCVOID)qword_180451580;
      }
      else
      {
        v13 = (LPCVOID)qword_180451520;
      }
    }
    else
    {
      v13 = (LPCVOID)qword_180451538;
      if ( v11 )
        v13 = lpSource;
    }
    v10 = SystemSettings::DataModel::FormatMessageArgAllocHString(v13, a3, (HSTRING *)pbstr, v3, v7);
  }
  else
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, pbstr);
    v10 = WindowsDuplicateString(string[0], a3);
  }
  v6 = v10;
LABEL_23:
  SysFreeString(pbstr);
  return (unsigned int)v6;
}
