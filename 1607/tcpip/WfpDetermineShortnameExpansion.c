/*
 * XREFs of WfpDetermineShortnameExpansion @ 0x1C001C850
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006E9DC (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpAleIsNameIpAddress @ 0x1C001C8F8 (WfpAleIsNameIpAddress.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 */

__int64 __fastcall WfpDetermineShortnameExpansion(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // rbx
  const void **v5; // rcx
  const void **v8; // r14
  __int64 IsNameIpAddress; // rax

  v3 = 0LL;
  v5 = *(const void ***)(a1 + 64);
  *a2 = 0;
  if ( *(_DWORD *)v5 == *((_DWORD *)v5 + 4) )
  {
    v8 = v5;
    if ( RtlCompareMemory(v5[1], v5[3], *(unsigned int *)v5) == *(_DWORD *)v5 )
    {
      IsNameIpAddress = WfpAleIsNameIpAddress(v8, a3);
      v3 = IsNameIpAddress;
      if ( IsNameIpAddress )
      {
        WfpReportError(IsNameIpAddress, "WfpDetermineShortnameExpansion");
      }
      else if ( !*a3 && !wcschr(*(const wchar_t **)(*(_QWORD *)(a1 + 64) + 8LL), 0x2Eu) )
      {
        *a2 = 1;
      }
    }
  }
  return v3;
}
