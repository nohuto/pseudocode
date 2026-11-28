/*
 * XREFs of ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x1801A53D8
 * Callers:
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x1801A5558 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800F131C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x1801A54E0 (-GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048EF54 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessHandle(unsigned int process, void **processAccessFlags)
{
  char *m_ptr; // rbx
  int CallingProcessHandle; // edi
  int CallingProcessId; // eax
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  void *v9; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pid; // [rsp+40h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > callingProcess; // [rsp+48h] [rbp+10h] BYREF

  pid = process;
  m_ptr = 0LL;
  *processAccessFlags = 0LL;
  callingProcess.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &callingProcess,
    0LL);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, &callingProcess.m_ptr);
  if ( CallingProcessHandle != -2147024891 )
  {
    if ( CallingProcessHandle >= 0 )
      goto LABEL_10;
LABEL_8:
    v6 = CallingProcessHandle;
    v7 = 181;
    goto LABEL_9;
  }
  if ( !IsUMgrOpenProcessHandleForAccessPresent() )
    goto LABEL_8;
  pid = 0;
  CallingProcessId = UserAwareCallerIdentity::GetCallingProcessId(&pid);
  CallingProcessHandle = CallingProcessId;
  if ( CallingProcessId < 0 )
  {
    v6 = CallingProcessId;
    v7 = 178;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "internal\\onecoreuapbase\\inc\\userawarecalleridentity.h",
      v6);
    m_ptr = (char *)callingProcess.m_ptr;
    goto LABEL_11;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &callingProcess,
    0LL);
  v8 = UMgrOpenProcessHandleForAccess(4096LL, pid, &callingProcess);
  CallingProcessHandle = v8;
  if ( v8 < 0 )
  {
    v6 = v8;
    v7 = 179;
    goto LABEL_9;
  }
LABEL_10:
  v9 = callingProcess.m_ptr;
  callingProcess.m_ptr = 0LL;
  *processAccessFlags = v9;
  CallingProcessHandle = 0;
LABEL_11:
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(m_ptr);
  return (unsigned int)CallingProcessHandle;
}
