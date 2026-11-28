/*
 * XREFs of ?do_hash@?$collate@G@std@@MEBAJPEBG0@Z @ 0x1801155F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::collate<unsigned short>::do_hash(
        std::collate<wchar_t> *this,
        const wchar_t *_First,
        const wchar_t *_Last)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8
  __int64 v6; // rax

  v3 = 0xCBF29CE484222325uLL;
  v4 = 0LL;
  v5 = 2 * (_Last - _First);
  if ( v5 )
  {
    do
    {
      v6 = *((unsigned __int8 *)_First + v4++);
      v3 = 0x100000001B3LL * (v6 ^ v3);
    }
    while ( v4 < v5 );
  }
  return (unsigned int)v3 ^ HIDWORD(v3);
}
