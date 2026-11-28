/*
 * XREFs of ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x1802CF04C
 * Callers:
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x1802CF1C4 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800264A4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1801CFF14 (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x1802CF148 (-GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessHandle(
        UserAwareCallerIdentity *this,
        _QWORD *a2,
        void **a3)
{
  HANDLE *v4; // rax
  int CallingProcessHandle; // eax
  unsigned int v6; // ebx
  unsigned int *v7; // rdx
  int CallingProcessId; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  HANDLE v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v16; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp+10h] BYREF

  v16 = (unsigned int)this;
  *a2 = 0LL;
  hObject = 0LL;
  v4 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hObject);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, v4);
  v6 = CallingProcessHandle;
  if ( CallingProcessHandle != -2147024891 )
  {
    if ( CallingProcessHandle >= 0 )
      goto LABEL_10;
LABEL_8:
    v9 = v6;
    v10 = 153LL;
    goto LABEL_9;
  }
  if ( !IsUMgrOpenProcessHandleForAccessPresent() )
    goto LABEL_8;
  v16 = 0;
  CallingProcessId = UserAwareCallerIdentity::GetCallingProcessId((UserAwareCallerIdentity *)&v16, v7);
  v6 = CallingProcessId;
  if ( CallingProcessId < 0 )
  {
    v9 = (unsigned int)CallingProcessId;
    v10 = 150LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\base\\inc\\userawarecalleridentity.h",
      (const char *)v9);
    goto LABEL_11;
  }
  v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hObject);
  v12 = UMgrOpenProcessHandleForAccess(4096LL, v16, v11);
  v6 = v12;
  if ( v12 < 0 )
  {
    v9 = (unsigned int)v12;
    v10 = 151LL;
    goto LABEL_9;
  }
LABEL_10:
  v13 = hObject;
  hObject = 0LL;
  *a2 = v13;
  v6 = 0;
LABEL_11:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v6;
}
