/*
 * XREFs of ??0?$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ @ 0x1803BE2DC
 * Callers:
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x1803BB4D4 (--$make_shared@VMenuSection@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<MenuSection>::`vftable';
  if ( a1 != -16 )
  {
    *(_DWORD *)v1 = 0;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    InitializeSRWLock((PSRWLOCK)(a1 + 56));
    InitializeSRWLock((PSRWLOCK)(v1 + 48));
    *(_QWORD *)(v1 + 56) = 0LL;
  }
  return a1;
}
