/*
 * XREFs of EnumTableRemoveKey @ 0x180022720
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18001BEC0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18001D380 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18001DAF0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18001DE70 (RegQueryInfoKeyW.c)
 *     RegOpenKeyExInternalA @ 0x18001E8C0 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExW @ 0x18001EAF0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     EnumTableGetNextEnum @ 0x180055B9C (EnumTableGetNextEnum.c)
 *     DisablePredefinedHandleTableInternal @ 0x180060150 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x1800602B0 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800B4478 (CleanupPredefinedHandles.c)
 * Callees:
 *     EnumStateDestroy @ 0x1800555D0 (EnumStateDestroy.c)
 *     StateObjectListAdd @ 0x180055838 (StateObjectListAdd.c)
 *     StateObjectListFind @ 0x1800560FC (StateObjectListFind.c)
 */

NTSTATUS __fastcall EnumTableRemoveKey(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rcx
  BOOL v7; // eax
  _QWORD *v8; // rbx
  _BOOL8 v9; // rsi
  _QWORD *i; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // r8
  _QWORD *v14; // rax

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v6 = *(_QWORD **)(a1 + 72);
  v7 = a3 == 1;
  v8 = 0LL;
  if ( v6 )
  {
    v9 = v7;
    do
    {
      if ( v9 )
      {
        v6 = (_QWORD *)StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
        if ( !v6 )
          return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
      }
      else
      {
        v8 = (_QWORD *)*v6;
      }
      for ( i = (_QWORD *)v6[3]; i; i = (_QWORD *)*i )
      {
        if ( a2 == i[2] )
        {
          if ( i != (_QWORD *)v6[3] )
          {
            v13 = (_QWORD *)i[1];
            v14 = (_QWORD *)*i;
            if ( v13 )
              *v13 = v14;
            if ( v14 )
              v14[1] = v13;
            StateObjectListAdd();
          }
          break;
        }
      }
      if ( i )
      {
        v12 = (_QWORD *)*i;
        v6[3] = *i;
        if ( v12 )
          v12[1] = 0LL;
        EnumStateDestroy(i);
      }
      v6 = v8;
    }
    while ( v8 );
  }
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
}
