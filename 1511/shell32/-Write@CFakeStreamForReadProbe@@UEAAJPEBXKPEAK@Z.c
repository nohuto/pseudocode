/*
 * XREFs of ?Write@CFakeStreamForReadProbe@@UEAAJPEBXKPEAK@Z @ 0x180460970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFakeStreamForReadProbe::Write(
        CFakeStreamForReadProbe *this,
        const void *a2,
        __int64 a3,
        unsigned int *a4)
{
  if ( a4 )
    *a4 = 0;
  *((_BYTE *)this + 40) = 1;
  return 2147500033LL;
}
