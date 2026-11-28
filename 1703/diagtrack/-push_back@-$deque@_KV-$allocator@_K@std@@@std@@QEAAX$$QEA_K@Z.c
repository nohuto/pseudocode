/*
 * XREFs of ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x1800FDD70
 * Callers:
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800FD7F8 (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::deque<unsigned __int64>::push_back(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 *v8; // rcx

  v4 = *(_QWORD *)(a1 + 32);
  if ( ((*(_BYTE *)(a1 + 24) + (_BYTE)v4) & 1) == 0 && *(_QWORD *)(a1 + 16) <= (unsigned __int64)(v4 + 2) >> 1 )
    std::deque<unsigned __int64>::_Growmap((_QWORD *)a1);
  *(_QWORD *)(a1 + 24) &= 2LL * *(_QWORD *)(a1 + 16) - 1;
  v5 = *(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 24);
  v6 = (v5 >> 1) & (*(_QWORD *)(a1 + 16) - 1LL);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v6) )
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v6) = std::_Allocate(2uLL, 8uLL);
  result = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v6);
  v8 = (__int64 *)(result + 8 * (v5 & 1));
  if ( v8 )
  {
    result = *a2;
    *v8 = *a2;
  }
  ++*(_QWORD *)(a1 + 32);
  return result;
}
