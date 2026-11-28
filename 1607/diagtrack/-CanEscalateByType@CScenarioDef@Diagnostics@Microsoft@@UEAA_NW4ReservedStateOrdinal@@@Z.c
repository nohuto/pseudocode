/*
 * XREFs of ?CanEscalateByType@CScenarioDef@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@@@Z @ 0x1800D2440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CScenarioDef::CanEscalateByType(__int64 a1, unsigned __int8 a2)
{
  int v3; // ebx
  char v4; // di
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  bool v8; // cc
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v3 = a2;
  v4 = 0;
  v11 = a1 + 248;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 248));
  std::_Check_C_return(v5);
  v12 = 1;
  if ( v3 == 251 )
    goto LABEL_11;
  if ( v3 == 252 )
    goto LABEL_7;
  if ( v3 != 253 )
  {
    if ( v3 != 255 )
      goto LABEL_11;
    v6 = *(_DWORD *)(a1 + 332);
    if ( v6 == -1 || *(_DWORD *)(a1 + 328) < v6 )
      goto LABEL_10;
LABEL_7:
    v7 = *(_DWORD *)(a1 + 356);
    if ( v7 == -1 )
    {
LABEL_10:
      v4 = 1;
      goto LABEL_11;
    }
    v8 = *(_DWORD *)(a1 + 352) < v7;
    goto LABEL_9;
  }
  v10 = *(_DWORD *)(a1 + 332);
  if ( v10 == -1 )
    goto LABEL_10;
  v8 = *(_DWORD *)(a1 + 328) < v10;
LABEL_9:
  if ( v8 )
    goto LABEL_10;
LABEL_11:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v11);
  return v4;
}
