/*
 * XREFs of EnumTableRemoveKey @ 0x18001FFF8
 * Callers:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     EnumTableGetNextEnum @ 0x18002089C (EnumTableGetNextEnum.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18003D120 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18003D6F0 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x18003DD80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003E660 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x1800410A0 (RegOpenKeyExInternalA.c)
 *     DisablePredefinedHandleTableInternal @ 0x180069AF0 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180069C44 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800C8BBC (CleanupPredefinedHandles.c)
 * Callees:
 *     EnumStateDestroy @ 0x1800200A0 (EnumStateDestroy.c)
 *     StateObjectListRemove @ 0x18002083C (StateObjectListRemove.c)
 *     StateObjectListFind @ 0x180020DE8 (StateObjectListFind.c)
 */

NTSTATUS __fastcall EnumTableRemoveKey(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v6 = *(_QWORD **)(a1 + 72);
  v7 = 0LL;
  if ( v6 )
  {
    do
    {
      if ( a3 == 1 )
      {
        v6 = (_QWORD *)StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
        if ( !v6 )
          return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
      }
      else
      {
        v7 = (_QWORD *)*v6;
      }
      v8 = StateObjectListRemove(v6, a2);
      if ( v8 )
        EnumStateDestroy(v8);
      v6 = v7;
    }
    while ( v7 );
  }
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
}
