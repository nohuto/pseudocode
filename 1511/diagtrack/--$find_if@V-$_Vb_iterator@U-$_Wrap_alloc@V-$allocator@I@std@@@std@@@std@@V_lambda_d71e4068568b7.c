/*
 * XREFs of ??$find_if@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V_lambda_d71e4068568b7129aa802e7004b885a0_@@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@0V_lambda_d71e4068568b7129aa802e7004b885a0_@@@Z @ 0x1800DE578
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800DD958 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::find_if<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,_lambda_d71e4068568b7129aa802e7004b885a0_>(
        _OWORD *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  unsigned __int64 v5; // rcx
  _DWORD *v6; // r8
  _OWORD *result; // rax
  __int128 v8; // [rsp+0h] [rbp-28h]

  v3 = *a3;
  v8 = *a2;
  v5 = *((_QWORD *)a2 + 1);
  v6 = *(_DWORD **)a2;
  while ( __PAIR128__(v5, (unsigned __int64)v6) != v3 && ((1 << v5) & *v6) != 0 )
  {
    if ( v5 >= 0x1F )
    {
      v5 = 0LL;
      *((_QWORD *)&v8 + 1) = 0LL;
      ++v6;
    }
    else
    {
      *((_QWORD *)&v8 + 1) = ++v5;
    }
  }
  *(_QWORD *)&v8 = v6;
  result = a1;
  *a2 = v8;
  *a1 = v8;
  return result;
}
