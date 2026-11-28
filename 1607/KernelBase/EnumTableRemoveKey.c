/*
 * XREFs of EnumTableRemoveKey @ 0x18003096C
 * Callers:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18002A1A0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegOpenKeyExInternalA @ 0x18002B000 (RegOpenKeyExInternalA.c)
 *     RegQueryInfoKeyW @ 0x18002B350 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002B820 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18002BD90 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x18002C930 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     EnumTableGetNextEnum @ 0x18005A004 (EnumTableGetNextEnum.c)
 *     DisablePredefinedHandleTableInternal @ 0x180064950 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180064AAC (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800B3378 (CleanupPredefinedHandles.c)
 * Callees:
 *     EnumStateDestroy @ 0x180059A60 (EnumStateDestroy.c)
 *     StateObjectListAdd @ 0x180059CC4 (StateObjectListAdd.c)
 *     StateObjectListFind @ 0x18005A4FC (StateObjectListFind.c)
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
