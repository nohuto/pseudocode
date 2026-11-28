/*
 * XREFs of ?IsParsedActionPermitted@CRunExeWithArgsAction@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800FAE28
 * Callers:
 *     ?Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800FAFD0 (-Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180039C58 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::IsParsedActionPermitted(
        Microsoft::Diagnostics::CRunExeWithArgsAction *this)
{
  const unsigned __int8 *v2; // rbx
  const WCHAR *v3; // rcx
  __int64 v4; // rcx
  char v5; // r12
  unsigned __int64 v6; // rax
  __int64 *v7; // rcx
  _QWORD *v8; // r15
  const wchar_t *v9; // rdx
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  _QWORD *v12; // rbx
  _QWORD *v13; // rdi
  LPCWSTR pszPath[4]; // [rsp+28h] [rbp-50h] BYREF

  v2 = (const unsigned __int8 *)this + 120;
  std::wstring::wstring(pszPath, (_QWORD *)this + 15);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)pszPath);
  v3 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (LPCWSTR)8 )
    v3 = pszPath[0];
  v5 = 0;
  if ( PathFileExistsW(v3) )
  {
    v6 = std::hash<std::wstring>::operator()(v4, v2);
    v7 = *(__int64 **)(Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap + 8);
    v8 = (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
    if ( *((_BYTE *)v7 + 25) )
      goto LABEL_11;
    do
    {
      if ( v7[4] >= v6 )
      {
        v8 = v7;
        v7 = (__int64 *)*v7;
      }
      else
      {
        v7 = (__int64 *)v7[2];
      }
    }
    while ( !*((_BYTE *)v7 + 25) );
    if ( v8 == (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap || v6 < v8[4] )
LABEL_11:
      v8 = (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
    if ( v8 != (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap )
    {
      v9 = (const wchar_t *)(v8 + 5);
      if ( v8[8] >= 8uLL )
        v9 = *(const wchar_t **)v9;
      if ( *((_QWORD *)v2 + 3) >= 8uLL )
        v2 = *(const unsigned __int8 **)v2;
      if ( !_wcsicmp((const wchar_t *)v2, v9) )
      {
        v10 = (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors;
        v11 = qword_180176F60;
        while ( v10 != (_QWORD *)v11 )
        {
          if ( !(**(unsigned __int8 (__fastcall ***)(_QWORD, char *))*v10)(*v10, (char *)this + 152) )
            goto LABEL_27;
          ++v10;
        }
        v12 = (_QWORD *)v8[9];
        v13 = (_QWORD *)v8[10];
        while ( v12 != v13 )
        {
          if ( !(**(unsigned __int8 (__fastcall ***)(_QWORD, char *))*v12)(*v12, (char *)this + 152) )
            goto LABEL_27;
          ++v12;
        }
        v5 = 1;
      }
    }
  }
LABEL_27:
  std::wstring::_Tidy((void **)pszPath, 1, 0LL);
  return v5;
}
