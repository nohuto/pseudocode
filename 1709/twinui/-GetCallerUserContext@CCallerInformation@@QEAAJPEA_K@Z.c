/*
 * XREFs of ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x180372CEC
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x180373868 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048EF54 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCallerInformation::GetCallerUserContext(CCallerInformation *this, unsigned __int64 *userContext)
{
  HRESULT CallingProcessHandle; // eax
  unsigned int LastError; // ebx
  unsigned int v5; // edx
  const char *v6; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+40h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > callingProcess; // [rsp+48h] [rbp+10h] BYREF

  *userContext = 0LL;
  callingProcess.m_ptr = 0LL;
  processToken.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &callingProcess,
    0LL);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, &callingProcess.m_ptr);
  LastError = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    v5 = 180;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "internal\\onecoreuapshell\\inc\\Picker.h",
      CallingProcessHandle);
    goto LABEL_9;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &processToken,
    0LL);
  if ( !OpenProcessToken(callingProcess.m_ptr, 8u, &processToken.m_ptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0xB5u,
                  "internal\\onecoreuapshell\\inc\\Picker.h",
                  v6);
    goto LABEL_9;
  }
  CallingProcessHandle = UMgrQueryUserContext(processToken.m_ptr, userContext);
  LastError = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    v5 = 182;
    goto LABEL_7;
  }
  LastError = 0;
LABEL_9:
  if ( (unsigned __int64)processToken.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(processToken.m_ptr);
  if ( (unsigned __int64)callingProcess.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(callingProcess.m_ptr);
  return LastError;
}
