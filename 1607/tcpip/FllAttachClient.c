/*
 * XREFs of FllAttachClient @ 0x1C0096300
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall FllAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rdi
  __int64 v12; // r9
  int v13; // esi

  v7 = a2 - 8;
  if ( *(_WORD *)(a5 + 4) != *(_WORD *)(a2 - 8 + 92) )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x43706C46u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 304), (signed __int64)PoolWithTag, 0LL) )
  {
    v13 = -1073741823;
  }
  else
  {
    memset(PoolWithTag, 0, 0x30uLL);
    v11[1] = a5;
    *v11 = a4;
    v11[3] = a1;
    LOBYTE(v12) = 1;
    v11[5] = v7;
    *(_DWORD *)(*(_QWORD *)(v7 + 304) + 32LL) = 2;
    *a7 = v7 + 104;
    *a6 = *(_QWORD *)(v7 + 304);
    v13 = NsiRegisterChangeNotification(
            &NPI_MS_NDIS_MODULEID,
            7LL,
            FlCompartmentChangeNotificationHandler,
            v12,
            v7,
            v7 + 768);
    if ( v13 >= 0 )
      return 0LL;
    *(_QWORD *)(v7 + 304) = 0LL;
  }
  ExFreePoolWithTag(v11, 0);
  return (unsigned int)v13;
}
