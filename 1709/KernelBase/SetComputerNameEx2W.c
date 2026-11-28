/*
 * XREFs of SetComputerNameEx2W @ 0x1800E71A0
 * Callers:
 *     SetComputerNameExA @ 0x1800E72A0 (SetComputerNameExA.c)
 *     SetComputerNameExW @ 0x1800E7300 (SetComputerNameExW.c)
 * Callees:
 *     BaseSetDnsDomain @ 0x1800E93C8 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1800E9500 (BaseSetDnsName.c)
 *     BaseSetNetbiosName @ 0x1800E97F4 (BaseSetNetbiosName.c)
 *     BaseValidateDns @ 0x1800E9838 (BaseValidateDns.c)
 */

BOOL __stdcall SetComputerNameEx2W(COMPUTER_NAME_FORMAT NameType, DWORD Flags, LPCWSTR lpBuffer)
{
  BOOL v6; // esi
  __int64 v7; // rbp
  __int32 v8; // ebx
  __int32 v9; // ebx
  int v10; // eax

  if ( !lpBuffer )
    goto LABEL_2;
  if ( (Flags & 0xFFFFFFFE) != 0 )
    goto LABEL_2;
  v6 = 1;
  if ( (Flags & 1) != 0 && NameType != ComputerNamePhysicalDnsHostname )
    goto LABEL_2;
  v7 = -1LL;
  do
    ++v7;
  while ( lpBuffer[v7] );
  if ( (_DWORD)v7 && (*lpBuffer == 32 || lpBuffer[(unsigned int)(v7 - 1)] == 32)
    || wcscspn(lpBuffer, asc_180208040) < (unsigned int)v7 )
  {
    goto LABEL_2;
  }
  v8 = NameType - 4;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
        return 0;
      v10 = BaseSetDnsName((PVOID)lpBuffer);
      goto LABEL_19;
    }
    if ( v9 == 1 )
    {
      if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
        return 0;
      v10 = BaseSetDnsDomain((PVOID)lpBuffer);
LABEL_19:
      if ( v10 )
        return v6;
      return 0;
    }
LABEL_2:
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  return BaseSetNetbiosName((PVOID)lpBuffer);
}
