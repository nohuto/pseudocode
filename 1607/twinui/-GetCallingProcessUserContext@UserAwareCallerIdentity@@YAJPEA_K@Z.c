/*
 * XREFs of ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x1802CF1C4
 * Callers:
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAJPEAUIUser@System@Windows@@@Z @ 0x1802D9DD4 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAJPEAUIUser@System@Windows@@@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800264A4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1801CFF14 (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x1802CF04C (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x1802CF148 (-GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessUserContext(
        UserAwareCallerIdentity *this,
        unsigned __int64 *a2)
{
  _QWORD *v3; // rax
  UserAwareCallerIdentity *v4; // rcx
  void **v5; // r8
  int CallingProcessHandle; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HANDLE v9; // rbx
  HANDLE *v10; // rax
  unsigned int *v11; // rdx
  __int64 v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v15; // [rsp+58h] [rbp+28h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp+30h] BYREF
  HANDLE ProcessHandle; // [rsp+68h] [rbp+38h] BYREF

  ProcessHandle = 0LL;
  hObject = 0LL;
  v3 = (_QWORD *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&ProcessHandle);
  CallingProcessHandle = UserAwareCallerIdentity::GetCallingProcessHandle(v4, v3, v5);
  v7 = CallingProcessHandle;
  if ( CallingProcessHandle >= 0 )
  {
    v9 = ProcessHandle;
    v10 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hObject);
    if ( !OpenProcessToken(v9, 8u, v10) && IsUMgrOpenProcessHandleForAccessPresent() )
    {
      v15 = 0;
      CallingProcessHandle = UserAwareCallerIdentity::GetCallingProcessId((UserAwareCallerIdentity *)&v15, v11);
      v7 = CallingProcessHandle;
      if ( CallingProcessHandle < 0 )
      {
        v8 = 211LL;
        goto LABEL_11;
      }
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hObject);
      CallingProcessHandle = UMgrOpenProcessTokenForQuery(v15, v12);
      v7 = CallingProcessHandle;
      if ( CallingProcessHandle < 0 )
      {
        v8 = 212LL;
        goto LABEL_11;
      }
    }
    CallingProcessHandle = UMgrQueryUserContext(hObject, this);
    v7 = CallingProcessHandle;
    if ( CallingProcessHandle >= 0 )
      goto LABEL_12;
    v8 = 215LL;
  }
  else
  {
    v8 = 204LL;
  }
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"internal\\base\\inc\\userawarecalleridentity.h",
    (const char *)(unsigned int)CallingProcessHandle);
LABEL_12:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(ProcessHandle);
  return v7;
}
