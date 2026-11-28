/*
 * XREFs of RemoveUnitFromList @ 0x180060410
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18001BEC0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18001D380 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18001DAF0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18001DE70 (RegQueryInfoKeyW.c)
 *     RegOpenKeyExInternalA @ 0x18001E8C0 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExW @ 0x18001EAF0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180060150 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180060258 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x1800602B0 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800B4478 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800B4680 (RemapPredefinedHandleInternal.c)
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
