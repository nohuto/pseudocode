/*
 * XREFs of ?get_Id@CTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800EA830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::get_Id(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        HSTRING *a2)
{
  __int64 v3; // rdx
  HRESULT String; // eax
  unsigned __int32 v5; // ebx
  OLECHAR sz[40]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  StringFromGUID2((const GUID *const)((char *)this + 72), sz, 39);
  v3 = -1LL;
  do
    ++v3;
  while ( sz[v3] );
  String = WindowsCreateString(sz, v3, a2);
  v5 = String;
  if ( String < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      195LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
      (const char *)(unsigned int)String);
  return v5;
}
