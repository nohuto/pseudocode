/*
 * XREFs of ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801A40F4
 * Callers:
 *     ?Parse@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801A4210 (-Parse@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18005AB58 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  char *v1; // r11
  bool v3; // cf
  const unsigned __int8 *v4; // rcx
  unsigned __int64 v5; // rax
  const wchar_t *v6; // r11
  _QWORD *v7; // rbx
  __int64 *v8; // rcx
  const wchar_t *v10; // rdx
  _QWORD *v11; // rdi
  __int64 v12; // rsi
  _QWORD *v13; // rdi
  _QWORD *v14; // rbx

  v1 = (char *)this + 72;
  v3 = *((_QWORD *)this + 12) < 8uLL;
  v4 = (const unsigned __int8 *)this + 72;
  if ( !v3 )
    v4 = *(const unsigned __int8 **)v1;
  v5 = std::_Hash_bytes(v4, 2LL * *((_QWORD *)v1 + 2));
  v7 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  v8 = (__int64 *)*((_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 1);
  if ( *((_BYTE *)v8 + 25) )
    goto LABEL_10;
  do
  {
    if ( v8[4] >= v5 )
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  while ( !*((_BYTE *)v8 + 25) );
  if ( v7 == Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap || v5 < v7[4] )
LABEL_10:
    v7 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  if ( v7 == Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap )
    return 0;
  v10 = (const wchar_t *)(v7 + 5);
  if ( v7[8] >= 8uLL )
    v10 = *(const wchar_t **)v10;
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(const wchar_t **)v6;
  if ( _o__wcsicmp(v6, v10) )
    return 0;
  v11 = (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_defaultInspectors;
  v12 = qword_18026EDA0;
  while ( v11 != (_QWORD *)v12 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v11 + 8LL))(*v11, (char *)this + 112) )
      return 0;
    ++v11;
  }
  v13 = (_QWORD *)v7[9];
  v14 = (_QWORD *)v7[10];
  while ( v13 != v14 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v13 + 8LL))(*v13, (char *)this + 112) )
      return 0;
    ++v13;
  }
  return 1;
}
