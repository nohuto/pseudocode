/*
 * XREFs of ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x180158620
 * Callers:
 *     ??1LockTdlHelper@@QEAA@XZ @ 0x1802382F0 (--1LockTdlHelper@@QEAA@XZ.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180155E8C (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Tidy(__int64 a1)
{
  void **v1; // rdi
  void **v3; // rsi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    while ( v1 != v3 )
    {
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(v1);
      v1 += 22;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
