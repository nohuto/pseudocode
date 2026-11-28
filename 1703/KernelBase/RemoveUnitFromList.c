/*
 * XREFs of RemoveUnitFromList @ 0x180064DEC
 * Callers:
 *     RegQueryValueExA @ 0x180039110 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800395A0 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x18003DF10 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     DisablePredefinedHandleTableInternal @ 0x180064B70 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180064C70 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180064CC4 (ClosePredefinedHandle.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     CleanupPredefinedHandles @ 0x1800C5C54 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800C5E30 (RemapPredefinedHandleInternal.c)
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
