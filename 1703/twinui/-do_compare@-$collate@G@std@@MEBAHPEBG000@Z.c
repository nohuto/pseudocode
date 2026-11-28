/*
 * XREFs of ?do_compare@?$collate@G@std@@MEBAHPEBG000@Z @ 0x180111840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::collate<unsigned short>::do_compare(
        std::collate<unsigned short> *this,
        const unsigned __int16 *_First1,
        const unsigned __int16 *_Last1,
        const unsigned __int16 *_First2,
        const unsigned __int16 *_Last2)
{
  int v5; // ecx
  __int64 result; // rax

  while ( _First1 != _Last1 && _First2 != _Last2 )
  {
    if ( *_First1 < *_First2 )
    {
      v5 = -1;
      goto LABEL_9;
    }
    if ( *_First2 < *_First1 )
    {
      v5 = 1;
      goto LABEL_9;
    }
    ++_First1;
    ++_First2;
  }
  v5 = _First1 != _Last1;
  if ( _First2 != _Last2 )
    v5 = -1;
LABEL_9:
  result = v5 != 0;
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  return result;
}
