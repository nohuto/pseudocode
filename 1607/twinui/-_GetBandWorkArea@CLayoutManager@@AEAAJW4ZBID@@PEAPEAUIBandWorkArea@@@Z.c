/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800E30F8
 * Callers:
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800E2990 (-GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800E2DE0 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800E2F2C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180404930 (-RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1804049C0 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::_GetBandWorkArea(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  char *v6; // rdi
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rbx

  *a3 = 0LL;
  AcquireSRWLockShared(a1 + 13);
  v6 = 0LL;
  v7 = -2147024809;
  do
  {
    if ( v6 >= a1[15].Ptr )
      break;
    v8 = *((_QWORD *)a1[14].Ptr + (_QWORD)v6);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 96LL))(v8) == a2 )
    {
      v10 = *((_QWORD *)a1[14].Ptr + (_QWORD)v6);
      if ( v10 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)a1[14].Ptr + (_QWORD)v6));
      *a3 = v10;
      v7 = 0;
    }
    ++v6;
  }
  while ( v7 < 0 );
  ReleaseSRWLockShared(a1 + 13);
  return (unsigned int)v7;
}
