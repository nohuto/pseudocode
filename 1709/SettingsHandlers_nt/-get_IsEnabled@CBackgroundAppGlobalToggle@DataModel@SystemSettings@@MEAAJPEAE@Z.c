/*
 * XREFs of ?get_IsEnabled@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180094130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppGlobalToggle::get_IsEnabled(
        SystemSettings::DataModel::CBackgroundAppGlobalToggle *this,
        bool *a2)
{
  __int64 v2; // rax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v8 = 0;
  v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CBackgroundAppGlobalToggle *, char *))(v2 + 64))(this, &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a2 = v8 == 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x203,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
