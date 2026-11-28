/*
 * XREFs of EQoSpCleanupScratchTable @ 0x1C021CDE0
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C021C48C (EQoSProcessQoSPolicies.c)
 *     EQoSpBuildFinalTables @ 0x1C021C9BC (EQoSpBuildFinalTables.c)
 * Callees:
 *     EQoSDeleteAppName @ 0x1C015C100 (EQoSDeleteAppName.c)
 *     EQoSDissociateQoSProfile @ 0x1C0162E84 (EQoSDissociateQoSProfile.c)
 *     EQoSpCleanupUrlScratch @ 0x1C021CF04 (EQoSpCleanupUrlScratch.c)
 */

void __fastcall EQoSpCleanupScratchTable(_QWORD **a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rsi
  _QWORD *v5; // r14
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  void *v9; // rcx
  void **v10; // rbx
  void *v11; // rcx
  _QWORD *v12; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
      break;
    if ( (_QWORD **)v2[1] != a1 || (v3 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *a1 = v3;
    v4 = v2 + 5;
    v3[1] = a1;
    while ( (_QWORD *)*v4 != v4 )
    {
      v5 = (_QWORD *)*v4;
      if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v6 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
        __fastfail(3u);
      *v4 = v6;
      *(_QWORD *)(v6 + 8) = v4;
      v7 = v5[18];
      if ( v7 && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 16), 0xFFFFFFFF) == 1 )
        EQoSDeleteAppName((_QWORD *)v7);
      v8 = (_QWORD *)v5[19];
      if ( v8 )
        EQoSDissociateQoSProfile(v8);
      ExFreePoolWithTag(v5, 0x73505145u);
    }
    v9 = (void *)v2[2];
    if ( v9 )
      ExFreePoolWithTag(v9, 0x78535145u);
    ExFreePoolWithTag(v2, 0x73505145u);
  }
  v10 = (void **)(a1 + 3);
  while ( *v10 != v10 )
  {
    v11 = *v10;
    if ( *((void ***)*v10 + 1) != v10 || (v12 = *(_QWORD **)v11, *(void **)(*(_QWORD *)v11 + 8LL) != v11) )
      __fastfail(3u);
    *v10 = v12;
    v12[1] = v10;
    EQoSpCleanupUrlScratch(v11);
  }
}
