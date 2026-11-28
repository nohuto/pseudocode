/*
 * XREFs of RemoveUnitFromList @ 0x180069D74
 * Callers:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18003D120 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18003D6F0 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x18003DD80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003E660 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x1800410A0 (RegOpenKeyExInternalA.c)
 *     DisablePredefinedHandleTableInternal @ 0x180069AF0 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180069BF0 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180069C44 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800C8BBC (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800C8DA0 (RemapPredefinedHandleInternal.c)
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
