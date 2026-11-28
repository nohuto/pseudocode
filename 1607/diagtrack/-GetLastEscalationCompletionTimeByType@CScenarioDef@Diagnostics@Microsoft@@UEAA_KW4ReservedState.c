/*
 * XREFs of ?GetLastEscalationCompletionTimeByType@CScenarioDef@Diagnostics@Microsoft@@UEAA_KW4ReservedStateOrdinal@@@Z @ 0x1800D2810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetLastEscalationCompletionTimeByType(
        __int64 a1,
        unsigned __int8 a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  unsigned int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v3 = a2;
  v4 = 0LL;
  v7 = a1 + 248;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 248));
  std::_Check_C_return(v5);
  v8 = 1;
  if ( v3 == 252 )
  {
    v4 = *(_QWORD *)(a1 + 360);
  }
  else if ( v3 == 253 )
  {
    v4 = *(_QWORD *)(a1 + 336);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
  return v4;
}
