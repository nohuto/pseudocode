/*
 * XREFs of ?GetUserSidFromProcess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180086994
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x1800867BC (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180088428 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetUserSidFromProcess(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        void *process,
        std::wstring *sid)
{
  unsigned __int8 *Myfirst; // rbx
  unsigned int LastError; // ebx
  unsigned int v8; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > userSid; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  std::vector<unsigned char> tokenBuffer; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *infoSizeInByte; // [rsp+70h] [rbp+10h] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+88h] [rbp+28h] BYREF

  infoSizeInByte = this;
  v10 = -2LL;
  processToken.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &processToken,
    0LL);
  if ( !OpenProcessToken(process, 8u, &processToken.m_ptr) )
  {
    v8 = 154;
LABEL_15:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v8,
                  "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp");
    goto LABEL_10;
  }
  LODWORD(infoSizeInByte) = 0;
  if ( !GetTokenInformation(processToken.m_ptr, TokenUser, 0LL, 0, (PDWORD)&infoSizeInByte) && GetLastError() != 122 )
  {
    v8 = 160;
    goto LABEL_15;
  }
  memset(&tokenBuffer, 0, sizeof(tokenBuffer));
  std::vector<unsigned char>::resize(&tokenBuffer, (unsigned int)infoSizeInByte);
  Myfirst = tokenBuffer._Myfirst;
  if ( GetTokenInformation(
         processToken.m_ptr,
         TokenUser,
         tokenBuffer._Myfirst,
         (DWORD)infoSizeInByte,
         (PDWORD)&infoSizeInByte) )
  {
    userSid.m_ptr = 0LL;
    if ( ConvertSidToStringSidW(*(PSID *)Myfirst, &userSid.m_ptr) )
    {
      std::wstring::assign(sid, userSid.m_ptr);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xA8u,
                    "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp");
    }
    if ( userSid.m_ptr )
      LocalFree(userSid.m_ptr);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0xA4u,
                  "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp");
  }
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&tokenBuffer);
LABEL_10:
  if ( (unsigned __int64)processToken.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(processToken.m_ptr);
  return LastError;
}
