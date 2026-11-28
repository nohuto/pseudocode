/*
 * XREFs of ?do_length@?$codecvt@DDH@std@@MEBAHAEAHPEBD1_K@Z @ 0x1801047E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::codecvt<char,char,int>::do_length(
        std::codecvt<char,char,int> *this,
        int *__formal,
        const char *_First1,
        const char *_Last1,
        unsigned __int64 _Count)
{
  unsigned __int64 v5; // r9

  v5 = _Last1 - _First1;
  if ( _Count < v5 )
    LODWORD(v5) = _Count;
  return (unsigned int)v5;
}
