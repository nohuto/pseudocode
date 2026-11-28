/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C0019150
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdd @ 0x1C000F710 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWake(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // ecx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_DWORD *)(v1 + 272);
  if ( v2 > 1 && (*(_DWORD *)(v1 + 1684) & 2) != 0 )
  {
    result = 2017LL;
    *(_DWORD *)(v1 + 1744) = v2;
  }
  else
  {
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 600),
      4,
      9,
      19,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
      *(_QWORD *)v1,
      *(_DWORD *)(v1 + 268),
      v2);
    result = 2001LL;
    *(_DWORD *)(v1 + 1744) = 4;
  }
  return result;
}
