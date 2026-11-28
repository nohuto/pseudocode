/*
 * XREFs of acmStreamOpen @ 0x1800EBB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

MMRESULT __stdcall acmStreamOpen(
        LPHACMSTREAM phas,
        HACMDRIVER had,
        LPWAVEFORMATEX pwfxSrc,
        LPWAVEFORMATEX pwfxDst,
        LPWAVEFILTER pwfltr,
        DWORD_PTR dwCallback,
        DWORD_PTR dwInstance,
        DWORD fdwOpen)
{
  if ( phas )
    *phas = 0LL;
  return 1;
}
