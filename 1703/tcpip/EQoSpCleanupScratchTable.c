/*
 * XREFs of EQoSpCleanupScratchTable @ 0x1C0209B2C
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C02091DC (EQoSProcessQoSPolicies.c)
 *     EQoSpBuildFinalTables @ 0x1C0209708 (EQoSpBuildFinalTables.c)
 * Callees:
 *     EQoSDeleteAppName @ 0x1C0151F8C (EQoSDeleteAppName.c)
 *     EQoSDissociateQoSProfile @ 0x1C0158C84 (EQoSDissociateQoSProfile.c)
 *     EQoSpCleanupUrlScratch @ 0x1C0209C50 (EQoSpCleanupUrlScratch.c)
 */

void __fastcall EQoSpCleanupScratchTable(_QWORD **a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  __int64 **v4; // rsi
  __int64 *v5; // r14
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  void *v9; // rcx
  __int64 **v10; // rbx
  __int64 v11; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
      break;
    v3 = *v2;
    if ( (_QWORD **)v2[1] != a1 || *(_QWORD **)(v3 + 8) != v2 )
      __fastfail(3u);
    *a1 = (_QWORD *)v3;
    v4 = (__int64 **)(v2 + 5);
    *(_QWORD *)(v3 + 8) = a1;
    while ( *v4 != (__int64 *)v4 )
    {
      v5 = *v4;
      v6 = **v4;
      if ( (__int64 **)(*v4)[1] != v4 || *(__int64 **)(v6 + 8) != v5 )
        __fastfail(3u);
      *v4 = (__int64 *)v6;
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
  v10 = a1 + 3;
  while ( *v10 != (__int64 *)v10 )
  {
    v11 = **v10;
    if ( (__int64 **)(*v10)[1] != v10 || *(__int64 **)(v11 + 8) != *v10 )
      __fastfail(3u);
    *v10 = (__int64 *)v11;
    *(_QWORD *)(v11 + 8) = v10;
    EQoSpCleanupUrlScratch();
  }
}
