/*
 * XREFs of ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x18048EA34
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18048F62C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800264A4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCallerInformation::GetCallerUserContext(CCallerInformation *this, unsigned __int64 *a2)
{
  HANDLE *v3; // rax
  int CallingProcessHandle; // eax
  unsigned int LastError; // ebx
  __int64 v6; // rdx
  HANDLE v7; // rbx
  HANDLE *v8; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE hObject; // [rsp+40h] [rbp+8h] BYREF
  HANDLE ProcessHandle; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ProcessHandle = 0LL;
  hObject = 0LL;
  v3 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&ProcessHandle);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, v3);
  LastError = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    v6 = 180LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"Shell\\inc\\Picker.h",
      (const char *)(unsigned int)CallingProcessHandle);
    goto LABEL_9;
  }
  v7 = ProcessHandle;
  v8 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hObject);
  if ( !OpenProcessToken(v7, 8u, v8) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xB5, (__int64)"Shell\\inc\\Picker.h", v9);
    goto LABEL_9;
  }
  CallingProcessHandle = UMgrQueryUserContext(hObject, a2);
  LastError = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    v6 = 182LL;
    goto LABEL_7;
  }
  LastError = 0;
LABEL_9:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(ProcessHandle);
  return LastError;
}
