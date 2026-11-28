/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C0014860
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdd @ 0x1C000D6D4 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWake(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // ecx
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+38h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_DWORD *)(v1 + 272);
  if ( v2 > 1 && (*(_DWORD *)(v1 + 1660) & 2) != 0 )
  {
    result = 2017LL;
    *(_DWORD *)(v1 + 1720) = v2;
  }
  else
  {
    v5 = *(_DWORD *)(v1 + 272);
    v4 = *(_DWORD *)(v1 + 268);
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 592),
      4u,
      9u,
      0x13u,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids,
      *(_QWORD *)v1,
      v4,
      v5);
    result = 2001LL;
    *(_DWORD *)(v1 + 1720) = 4;
  }
  return result;
}
