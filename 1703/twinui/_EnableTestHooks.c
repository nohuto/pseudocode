/*
 * XREFs of _EnableTestHooks @ 0x1800F8644
 * Callers:
 *     _DisableIndependentStartTiles @ 0x1800F84F4 (_DisableIndependentStartTiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnableTestHooks()
{
  TRIBIT v0; // ecx
  NTSTATUS v1; // eax
  __int64 result; // rax
  unsigned int ulSCIInfoLength; // [rsp+30h] [rbp+8h] BYREF
  _SYSTEM_CODEINTEGRITY_INFORMATION sci; // [rsp+38h] [rbp+10h] BYREF

  v0 = s_tbEnableTestHooks;
  if ( s_tbEnableTestHooks == TRIBIT_UNDEFINED )
  {
    sci.Length = 8;
    v1 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &sci, 8u, &ulSCIInfoLength);
    v0 = TRIBIT_FALSE;
    if ( v1 >= 0 && (sci.CodeIntegrityOptions & 2) != 0 )
    {
      result = 1LL;
      s_tbEnableTestHooks = TRIBIT_TRUE;
      return result;
    }
    s_tbEnableTestHooks = TRIBIT_FALSE;
  }
  result = 1LL;
  if ( v0 != TRIBIT_TRUE )
    return 0LL;
  return result;
}
