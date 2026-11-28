/*
 * XREFs of ?_Reallocate@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAX_K@Z @ 0x18026CA00
 * Callers:
 *     ?_Reserve@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAX_K@Z @ 0x18026CB08 (-_Reserve@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18015EB80 (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ??$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802675FC (--$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V-$allocator@ULockScreenAppData@Lock.c)
 */

char *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LockTdlHelper::LockScreenAppData *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r14
  char *result; // rax
  __int64 v10; // [rsp+20h] [rbp-28h]
  LockTdlHelper::LockScreenAppData *v11; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1745D1745D1745DLL
      || (v6 = (LockTdlHelper::LockScreenAppData *)operator new(176 * a2), (v11 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
      *(struct LockTdlHelper::LockScreenAppData **)a1,
      *(struct LockTdlHelper::LockScreenAppData **)(a1 + 8),
      v6,
      a4,
      v10);
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v8 = v7 / 176;
  if ( *(_QWORD *)a1 )
  {
    std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
      v7,
      *(LockTdlHelper::LockScreenAppData **)a1,
      *(LockTdlHelper::LockScreenAppData **)(a1 + 8));
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = (char *)v6 + 176 * a2;
  result = (char *)v6 + 176 * v8;
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v6;
  return result;
}
