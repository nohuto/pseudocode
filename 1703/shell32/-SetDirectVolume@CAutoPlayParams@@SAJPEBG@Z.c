/*
 * XREFs of ?SetDirectVolume@CAutoPlayParams@@SAJPEBG@Z @ 0x1802587D4
 * Callers:
 *     ?DirectForVolume@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802564F0 (-DirectForVolume@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z @ 0x1802562DC (-CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAutoPlayParams::SetDirectVolume(const unsigned __int16 *a1, __int64 a2)
{
  int v2; // ebx
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = -2147483634;
  if ( !CAutoPlayParams::_pszDirectVolume && !CAutoPlayParams::_hwndDirectHasForeground )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a1[v3] );
    v2 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, a1, v3, v5, (char **)&CAutoPlayParams::_pszDirectVolume);
    if ( v2 >= 0 )
    {
      v2 = CreateAndGiveWindowForeground(&CAutoPlayParams::_hwndDirectHasForeground);
      if ( v2 < 0 )
      {
        CoTaskMemFree(CAutoPlayParams::_pszDirectVolume);
        CAutoPlayParams::_pszDirectVolume = 0LL;
      }
    }
  }
  return (unsigned int)v2;
}
