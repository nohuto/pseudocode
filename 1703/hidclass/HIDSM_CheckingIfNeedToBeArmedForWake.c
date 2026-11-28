/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C0018950
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdd @ 0x1C000F760 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWake(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // ecx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_DWORD *)(v1 + 272);
  if ( v2 > 1 && (*(_DWORD *)(v1 + 1676) & 2) != 0 )
  {
    result = 2017LL;
    *(_DWORD *)(v1 + 1736) = v2;
  }
  else
  {
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 592),
      4,
      9,
      19,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
      *(_QWORD *)v1,
      *(_DWORD *)(v1 + 268),
      v2);
    result = 2001LL;
    *(_DWORD *)(v1 + 1736) = 4;
  }
  return result;
}
