/*
 * XREFs of ?SetLastEscalationCompletionTimeByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@_K@Z @ 0x1800CC010
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::SetLastEscalationCompletionTimeByType(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v6 = a1 + 248;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
  v7 = 1;
  if ( v4 == 252 )
  {
    *(_QWORD *)(a1 + 320) = a3;
  }
  else if ( v4 == 253 )
  {
    *(_QWORD *)(a1 + 296) = a3;
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v6);
}
