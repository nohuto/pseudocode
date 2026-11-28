/*
 * XREFs of ?GetLastEscalationCompletionTimeByType@CScenarioDef@Diagnostics@Microsoft@@UEAA_KW4ReservedStateOrdinal@@@Z @ 0x1800CAD30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetLastEscalationCompletionTimeByType(
        __int64 a1,
        unsigned __int8 a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v3 = a2;
  v4 = 0LL;
  v6 = a1 + 248;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
  v7 = 1;
  if ( v3 == 252 )
  {
    v4 = *(_QWORD *)(a1 + 320);
  }
  else if ( v3 == 253 )
  {
    v4 = *(_QWORD *)(a1 + 296);
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v6);
  return v4;
}
