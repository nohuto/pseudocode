/*
 * XREFs of ?do_compare@?$collate@_W@std@@MEBAHPEB_W000@Z @ 0x1801118A0
 * Callers:
 *     <none>
 * Callees:
 *     _Wcscoll @ 0x18011DBF8 (_Wcscoll.c)
 */

__int64 __fastcall std::collate<wchar_t>::do_compare(
        std::collate<wchar_t> *this,
        const wchar_t *_First1,
        const wchar_t *_Last1,
        const wchar_t *_First2,
        wchar_t *_Last2)
{
  int v5; // ecx
  __int64 result; // rax

  v5 = Wcscoll(_First1, _Last1, _First2, _Last2, &this->_Coll);
  result = v5 != 0;
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  return result;
}
