/*
 * XREFs of std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x18023122C
 * Callers:
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180231AC8 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_61acff25d7db.c)
 *     std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802324A8 (std--_Pop_heap_0_CHX_MTF_DS--UDPEntry_____ptr64_CHX_MTF_DS--UDPEntry__lambda_61acff25d7db4ab6757.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_61acff25d7db4ab6757c6019d71172bd_::operator() @ 0x180233EE4 (_lambda_61acff25d7db4ab6757c6019d71172bd_--operator().c)
 */

_DWORD *__fastcall std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 v10; // rdi

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    if ( (unsigned __int8)lambda_61acff25d7db4ab6757c6019d71172bd_::operator()(a1, a1 + 120 * v4, a1 + 120 * v4 - 120) )
      --v4;
    CHX_MTF_DS::UDPEntry::operator=((_DWORD *)(a1 + 120 * i), (_DWORD *)(a1 + 120 * v4));
    i = v4;
  }
  if ( v4 == a3 )
  {
    CHX_MTF_DS::UDPEntry::operator=((_DWORD *)(a1 + 120 * i), (_DWORD *)(120 * a3 + a1 - 120));
    i = a3 - 1;
  }
  if ( a2 < i )
  {
    do
    {
      v10 = (i - 1) / 2;
      if ( !(unsigned __int8)lambda_61acff25d7db4ab6757c6019d71172bd_::operator()(2LL, a1 + 120 * v10, a4) )
        break;
      CHX_MTF_DS::UDPEntry::operator=((_DWORD *)(a1 + 120 * i), (_DWORD *)(a1 + 120 * ((i - 1) / 2)));
      i = (i - 1) / 2;
    }
    while ( a2 < v10 );
  }
  return CHX_MTF_DS::UDPEntry::operator=((_DWORD *)(a1 + 120 * i), a4);
}
