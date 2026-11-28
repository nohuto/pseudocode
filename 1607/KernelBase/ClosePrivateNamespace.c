/*
 * XREFs of ClosePrivateNamespace @ 0x18006F900
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepFreePrefixAlias @ 0x18006F9A8 (BasepFreePrefixAlias.c)
 */

BOOLEAN __stdcall ClosePrivateNamespace(HANDLE Handle, ULONG Flags)
{
  char v3; // si
  HANDLE *i; // rbx

  v3 = Flags;
  RtlAcquireSRWLockExclusive(&BasePrivatenamespaceLock);
  i = (HANDLE *)BasePrefixLastHint;
  if ( !BasePrefixLastHint || *(HANDLE *)(BasePrefixLastHint + 32) != Handle )
  {
    for ( i = (HANDLE *)BasePrefixList; i != (HANDLE *)&BasePrefixList; i = (HANDLE *)*i )
    {
      if ( i[4] == Handle )
      {
        BasePrefixLastHint = (__int64)i;
        goto LABEL_3;
      }
    }
    i = 0LL;
  }
LABEL_3:
  if ( i )
  {
    if ( (v3 & 1) != 0 )
    {
      if ( *((_BYTE *)i + 40) )
        NtDeletePrivateNamespace(Handle);
    }
    NtClose(Handle);
    BasepFreePrefixAlias(i);
    RtlReleaseSRWLockExclusive(&BasePrivatenamespaceLock);
    return 1;
  }
  else
  {
    RtlReleaseSRWLockExclusive(&BasePrivatenamespaceLock);
    BaseSetLastNTError(-1073741816);
    return 0;
  }
}
