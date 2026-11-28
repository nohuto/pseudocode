/*
 * XREFs of ?SetLastEscalationCompletionTimeByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@_K@Z @ 0x1800D79C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::SetLastEscalationCompletionTimeByType(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  int v4; // ebx
  unsigned int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v7 = a1 + 248;
  v6 = _Mtx_lock((_Mtx_t)(a1 + 248));
  std::_Check_C_return(v6);
  v8 = 1;
  if ( v4 == 252 )
  {
    *(_QWORD *)(a1 + 360) = a3;
  }
  else if ( v4 == 253 )
  {
    *(_QWORD *)(a1 + 336) = a3;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
}
