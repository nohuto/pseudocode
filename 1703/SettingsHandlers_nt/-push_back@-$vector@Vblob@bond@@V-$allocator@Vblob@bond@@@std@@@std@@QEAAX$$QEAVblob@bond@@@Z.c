/*
 * XREFs of ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x1800F09A4
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800EA420 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800ED268 (-_Reserve@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<bond::blob>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx

  v2 = a1[1];
  v3 = a2;
  if ( a2 >= v2 || *a1 > a2 )
  {
    if ( v2 == a1[2] )
      std::vector<bond::blob>::_Reserve(a1);
  }
  else
  {
    v5 = a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<bond::blob>::_Reserve(a1);
    v3 = *a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL);
  }
  v6 = a1[1];
  if ( v6 )
  {
    *(_QWORD *)v6 = *(_QWORD *)v3;
    *(_QWORD *)(v6 + 8) = 0LL;
    v7 = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v6 + 8) = v7;
    *(_QWORD *)v3 = 0LL;
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(v3 + 16);
    *(_DWORD *)(v6 + 24) = *(_DWORD *)(v3 + 24);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_DWORD *)(v3 + 24) = 0;
  }
  a1[1] += 32LL;
}
