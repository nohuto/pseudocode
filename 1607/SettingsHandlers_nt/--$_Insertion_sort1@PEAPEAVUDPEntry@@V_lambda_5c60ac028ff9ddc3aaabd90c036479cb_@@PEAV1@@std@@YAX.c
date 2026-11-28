/*
 * XREFs of ??$_Insertion_sort1@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@PEAV1@@std@@YAXPEAPEAVUDPEntry@@0V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@0@Z @ 0x180170C8C
 * Callers:
 *     ??$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@0_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x180171858 (--$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry.c)
 * Callees:
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 *     _lambda_8451ea70c133eeedecf0848f2af0a4df_::operator() @ 0x180172870 (_lambda_8451ea70c133eeedecf0848f2af0a4df_--operator().c)
 */

void __fastcall std::_Insertion_sort1<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_,UDPEntry *>(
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
      if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(Src, *i, *Src) )
      {
        memmove_0(
          (char *)i - (((char *)i - (char *)Src) & 0xFFFFFFFFFFFFFFF8uLL) + 8,
          Src,
          ((char *)i - (char *)Src) & 0xFFFFFFFFFFFFFFF8uLL);
        *Src = v5;
      }
      else
      {
        for ( j = i; (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(Src, v5, *--j); v6 = j )
          *v6 = *j;
        *v6 = v5;
      }
    }
  }
}
