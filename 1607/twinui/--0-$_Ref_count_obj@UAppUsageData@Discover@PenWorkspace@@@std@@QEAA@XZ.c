/*
 * XREFs of ??0?$_Ref_count_obj@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@XZ @ 0x180103088
 * Callers:
 *     ??$make_shared@UAppUsageData@Discover@PenWorkspace@@@std@@YA?AV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@XZ @ 0x180103108 (--$make_shared@UAppUsageData@Discover@PenWorkspace@@@std@@YA-AV-$shared_ptr@UAppUsageData@Discov.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData>::_Ref_count_obj<PenWorkspace::Discover::AppUsageData>(
        __int64 a1)
{
  __int64 v1; // rdi

  v1 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData>::`vftable';
  if ( a1 != -16 )
  {
    memset_0((void *)(a1 + 16), 0, 0x38uLL);
    *(_QWORD *)(v1 + 24) = 7LL;
    *(_QWORD *)(v1 + 16) = 0LL;
    *(_WORD *)v1 = 0;
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_DWORD *)(v1 + 40) = 0;
    *(_BYTE *)(v1 + 44) = 0;
    InitializeSRWLock((PSRWLOCK)(v1 + 48));
  }
  return a1;
}
