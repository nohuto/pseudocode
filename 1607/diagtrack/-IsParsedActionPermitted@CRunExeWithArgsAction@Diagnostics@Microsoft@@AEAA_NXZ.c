/*
 * XREFs of ?IsParsedActionPermitted@CRunExeWithArgsAction@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180139C88
 * Callers:
 *     ?Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180139E10 (-Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045860 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::IsParsedActionPermitted(
        Microsoft::Diagnostics::CRunExeWithArgsAction *this)
{
  _QWORD *v2; // rdi
  const WCHAR *v3; // rcx
  __int64 v4; // rcx
  char v5; // bp
  unsigned __int64 v6; // rax
  __int64 *v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rsi
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  LPCWSTR pszPath[4]; // [rsp+28h] [rbp-40h] BYREF

  v2 = (_QWORD *)((char *)this + 72);
  std::wstring::wstring((__int64)pszPath, (_QWORD *)this + 9);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)pszPath);
  v3 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (LPCWSTR)8 )
    v3 = pszPath[0];
  v5 = 0;
  if ( PathFileExistsW(v3) )
  {
    v6 = std::hash<std::wstring>::operator()(v4, v2);
    v7 = (__int64 *)*((_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap + 1);
    v8 = Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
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
    if ( v8 == Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap || v6 < v8[4] )
LABEL_11:
      v8 = Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
    if ( v8 != Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap )
    {
      if ( v2[3] >= 8uLL )
        v2 = (_QWORD *)*v2;
      if ( !(unsigned int)_o__wcsicmp(v2) )
      {
        v9 = (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors;
        v10 = qword_1801CF508;
        while ( v9 != (_QWORD *)v10 )
        {
          if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v9 + 8LL))(*v9, (char *)this + 104) )
            goto LABEL_25;
          ++v9;
        }
        v11 = (_QWORD *)v8[9];
        v12 = (_QWORD *)v8[10];
        while ( v11 != v12 )
        {
          if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v11 + 8LL))(*v11, (char *)this + 104) )
            goto LABEL_25;
          ++v11;
        }
        v5 = 1;
      }
    }
  }
LABEL_25:
  std::wstring::_Tidy(pszPath, 1, 0LL);
  return v5;
}
