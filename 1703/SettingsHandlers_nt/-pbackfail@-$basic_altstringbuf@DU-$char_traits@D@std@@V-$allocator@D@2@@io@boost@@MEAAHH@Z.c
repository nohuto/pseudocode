/*
 * XREFs of ?pbackfail@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAAHH@Z @ 0x1800F0720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::pbackfail(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 v2; // r8

  v2 = **(_QWORD **)(a1 + 56);
  if ( !v2
    || **(_QWORD **)(a1 + 24) >= v2
    || (*(_BYTE *)(a1 + 116) & 2) == 0 && a2 != -1 && (_BYTE)a2 != *(_BYTE *)(v2 - 1) )
  {
    return 0xFFFFFFFFLL;
  }
  ++**(_DWORD **)(a1 + 80);
  --**(_QWORD **)(a1 + 56);
  if ( a2 == -1 )
    return 0;
  else
    ***(_BYTE ***)(a1 + 56) = a2;
  return a2;
}
