/*
 * XREFs of std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS::UDPEntry_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180231160
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x18023282C (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d.c)
 * Callees:
 *     _lambda_78e054e7b375215831c1fa30a52d9999_::operator() @ 0x1802340F4 (_lambda_78e054e7b375215831c1fa30a52d9999_--operator().c)
 */

__int64 __fastcall std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS::UDPEntry_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 v10; // rdi
  __int64 result; // rax

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    if ( (unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(
                            a1,
                            *(_QWORD *)(a1 + 8 * v4),
                            *(_QWORD *)(a1 + 8 * v4 - 8)) )
      --v4;
    *(_QWORD *)(a1 + 8 * i) = *(_QWORD *)(a1 + 8 * v4);
    i = v4;
  }
  if ( v4 == a3 )
  {
    *(_QWORD *)(a1 + 8 * i) = *(_QWORD *)(a1 + 8 * a3 - 8);
    i = a3 - 1;
  }
  if ( a2 < i )
  {
    do
    {
      v10 = (i - 1) / 2;
      if ( !(unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(2LL, *(_QWORD *)(a1 + 8 * v10), *a4) )
        break;
      *(_QWORD *)(a1 + 8 * i) = *(_QWORD *)(a1 + 8 * v10);
      i = (i - 1) / 2;
    }
    while ( a2 < v10 );
  }
  result = *a4;
  *(_QWORD *)(a1 + 8 * i) = *a4;
  return result;
}
