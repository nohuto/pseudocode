/*
 * XREFs of RemoveUnitFromList @ 0x180064BE0
 * Callers:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18002A1A0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegOpenKeyExInternalA @ 0x18002B000 (RegOpenKeyExInternalA.c)
 *     RegQueryInfoKeyW @ 0x18002B350 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002B820 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18002BD90 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x18002C930 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 *     DisablePredefinedHandleTableInternal @ 0x180064950 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180064A54 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180064AAC (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800B3378 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800B3560 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveUnitFromList(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *i; // rax

  v2 = a1;
  if ( a1 == a2 )
    return *(_QWORD *)(a1 + 24);
  for ( i = (_QWORD *)(a1 + 24); *i != a2; i = (_QWORD *)(*i + 24LL) )
    v2 = *i;
  *(_QWORD *)(v2 + 24) = *(_QWORD *)(a2 + 24);
  return a1;
}
