/*
 * XREFs of SetComputerNameEx2W @ 0x180051B10
 * Callers:
 *     SetComputerNameExW @ 0x180051B00 (SetComputerNameExW.c)
 *     SetComputerNameExA @ 0x1800C6710 (SetComputerNameExA.c)
 * Callees:
 *     BaseValidateDns @ 0x180051BF4 (BaseValidateDns.c)
 *     BaseSetDnsDomain @ 0x1800521D4 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1800C8298 (BaseSetDnsName.c)
 *     BaseSetNetbiosName @ 0x1800C8428 (BaseSetNetbiosName.c)
 */

BOOL __stdcall SetComputerNameEx2W(COMPUTER_NAME_FORMAT NameType, DWORD Flags, LPCWSTR lpBuffer)
{
  BOOL v5; // edi
  __int64 v6; // rbp
  __int32 v7; // ebx
  __int32 v8; // ebx
  int v9; // eax

  if ( !lpBuffer )
    goto LABEL_17;
  if ( (Flags & 0xFFFFFFFE) != 0 )
    goto LABEL_17;
  v5 = 1;
  if ( (Flags & 1) != 0 && NameType != ComputerNamePhysicalDnsHostname )
    goto LABEL_17;
  v6 = -1LL;
  do
    ++v6;
  while ( lpBuffer[v6] );
  if ( (_DWORD)v6 && (*lpBuffer == 32 || lpBuffer[(unsigned int)(v6 - 1)] == 32)
    || wcscspn(lpBuffer, Control) < (unsigned int)v6 )
  {
LABEL_17:
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v7 = NameType - 4;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 )
    {
      if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
        return 0;
      v9 = BaseSetDnsName((PVOID)lpBuffer);
      goto LABEL_15;
    }
    if ( v8 == 1 )
    {
      if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
        return 0;
      v9 = BaseSetDnsDomain((PVOID)lpBuffer);
LABEL_15:
      if ( v9 )
        return v5;
      return 0;
    }
    goto LABEL_17;
  }
  return BaseSetNetbiosName((PVOID)lpBuffer);
}
