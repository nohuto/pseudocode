/*
 * XREFs of ?get_IsEnabled@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180094190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x1800928EC (-GetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAW4BACKGROUND_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::get_IsEnabled(
        SystemSettings::DataModel::CBackgroundAppListItem *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rax
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v4; // rcx
  int UserState; // ebx
  __int64 v6; // rdx
  unsigned __int8 v8; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = *(_QWORD *)this;
  v10 = 0;
  UserState = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CBackgroundAppListItem *, char *))(v3 + 64))(
                this,
                &v10);
  if ( UserState < 0 )
  {
    v6 = 713LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)UserState);
    return (unsigned int)UserState;
  }
  UserState = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetUserState(
                v4,
                (enum BACKGROUND_ACCESS_USER_STATE *)&v11);
  if ( UserState < 0 )
  {
    v6 = 716LL;
    goto LABEL_3;
  }
  v8 = 1;
  if ( v10 || (v11 & 1) != 0 && (v11 & 2) == 0 )
    v8 = 0;
  *a2 = v8;
  return 0LL;
}
