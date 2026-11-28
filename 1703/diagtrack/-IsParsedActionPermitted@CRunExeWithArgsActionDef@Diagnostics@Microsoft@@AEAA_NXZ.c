/*
 * XREFs of ?IsParsedActionPermitted@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180193144
 * Callers:
 *     ?Parse@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180193250 (-Parse@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800134D4 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::CRunExeWithArgsActionDef::IsParsedActionPermitted(
        Microsoft::Diagnostics::CRunExeWithArgsActionDef *this)
{
  unsigned __int64 v2; // rax
  _QWORD *v3; // r11
  _QWORD *v4; // rbx
  __int64 *v5; // rdx
  _QWORD *v7; // rdx
  _QWORD *v8; // rdi
  __int64 v9; // rsi
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx

  v2 = std::hash<std::wstring>::operator()((__int64)this, (const unsigned __int8 *)this + 72);
  v4 = Microsoft::Diagnostics::CRunExeWithArgsActionDef::m_permissionMap;
  v5 = (__int64 *)*((_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsActionDef::m_permissionMap + 1);
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_8;
  do
  {
    if ( v5[4] >= v2 )
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  while ( !*((_BYTE *)v5 + 25) );
  if ( v4 == Microsoft::Diagnostics::CRunExeWithArgsActionDef::m_permissionMap || v2 < v4[4] )
LABEL_8:
    v4 = Microsoft::Diagnostics::CRunExeWithArgsActionDef::m_permissionMap;
  if ( v4 == Microsoft::Diagnostics::CRunExeWithArgsActionDef::m_permissionMap )
    return 0;
  v7 = v4 + 5;
  if ( v4[8] >= 8uLL )
    v7 = (_QWORD *)*v7;
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( (unsigned int)_o__wcsicmp(v3, v7) )
    return 0;
  v8 = (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsActionDef::m_defaultInspectors;
  v9 = qword_18024C780;
  while ( v8 != (_QWORD *)v9 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 8LL))(*v8, (char *)this + 104) )
      return 0;
    ++v8;
  }
  v10 = (_QWORD *)v4[9];
  v11 = (_QWORD *)v4[10];
  while ( v10 != v11 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v10 + 8LL))(*v10, (char *)this + 104) )
      return 0;
    ++v10;
  }
  return 1;
}
