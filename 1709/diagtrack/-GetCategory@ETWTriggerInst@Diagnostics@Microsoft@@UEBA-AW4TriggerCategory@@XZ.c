/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AW4TriggerCategory@@XZ @ 0x180137B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rcx
  __int64 v7; // rax

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v3 = v2;
  v4 = (const wchar_t *)v2;
  if ( *(_QWORD *)(v2 + 24) >= 8uLL )
    v4 = *(const wchar_t **)v2;
  if ( _o__wcsicmp(v4, L"MicrosoftTelemetry") )
  {
    v5 = (const wchar_t *)v3;
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v5 = *(const wchar_t **)v3;
    if ( _o__wcsicmp(v5, L"WindowsCoreTelemetry") )
    {
      v6 = (const wchar_t *)v3;
      if ( *(_QWORD *)(v3 + 24) >= 8uLL )
        v6 = *(const wchar_t **)v3;
      if ( _o__wcsicmp(v6, L"MSPG") )
      {
        if ( *(_QWORD *)(v3 + 24) >= 8uLL )
          v3 = *(_QWORD *)v3;
        if ( _o__wcsicmp((const wchar_t *)v3, L"ARIA") )
          return 0;
      }
    }
  }
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  if ( (v7 & 0x800000000000LL) != 0 )
    return 3;
  if ( (v7 & 0x400000000000LL) != 0 )
    return 2;
  return (v7 & 0x200000000000LL) != 0;
}
