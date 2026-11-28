/*
 * XREFs of ?do_compare@?$collate@D@std@@MEBAHPEBD000@Z @ 0x18011B320
 * Callers:
 *     <none>
 * Callees:
 *     _Strcoll @ 0x18011DAAC (_Strcoll.c)
 */

__int64 __fastcall std::collate<char>::do_compare(
        std::collate<char> *this,
        const char *_First1,
        const char *_Last1,
        const char *_First2,
        char *_Last2)
{
  int v5; // ecx
  __int64 result; // rax

  v5 = Strcoll(_First1, _Last1, _First2, _Last2, &this->_Coll);
  result = v5 != 0;
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  return result;
}
