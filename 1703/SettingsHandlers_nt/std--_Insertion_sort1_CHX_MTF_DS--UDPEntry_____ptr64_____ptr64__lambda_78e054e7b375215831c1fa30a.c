/*
 * XREFs of std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999__CHX_MTF_DS::UDPEntry_____ptr64_ @ 0x18027635C
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802775FC (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d.c)
 * Callees:
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     _lambda_78e054e7b375215831c1fa30a52d9999_::operator() @ 0x180279040 (_lambda_78e054e7b375215831c1fa30a52d9999_--operator().c)
 */

void __fastcall std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999__CHX_MTF_DS::UDPEntry_____ptr64_(
        _QWORD *Src,
        _QWORD *a2)
{
  _QWORD *i; // rbx
  __int64 v5; // r14
  _QWORD *v6; // r15
  _QWORD *j; // rsi

  if ( Src != a2 )
  {
    for ( i = Src + 1; i != a2; ++i )
    {
      v5 = *i;
      v6 = i;
      if ( (unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(Src, *i, *Src) )
      {
        memmove_0(
          (char *)i - (((char *)i - (char *)Src) & 0xFFFFFFFFFFFFFFF8uLL) + 8,
          Src,
          ((char *)i - (char *)Src) & 0xFFFFFFFFFFFFFFF8uLL);
        *Src = v5;
      }
      else
      {
        for ( j = i; (unsigned __int8)lambda_78e054e7b375215831c1fa30a52d9999_::operator()(Src, v5, *--j); v6 = j )
          *v6 = *j;
        *v6 = v5;
      }
    }
  }
}
