/*
 * XREFs of sub_1803FBB20 @ 0x1803FBB20
 * Callers:
 *     sub_1803FA794 @ 0x1803FA794 (sub_1803FA794.c)
 * Callees:
 *     sub_180090328 @ 0x180090328 (sub_180090328.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 */

__int64 __fastcall sub_1803FBB20(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _OWORD *a6, int a7)
{
  __int128 v10; // xmm1
  __int64 result; // rax

  sub_1800B55AC((__int64 *)(a1 + 16), a2);
  sub_180090328((__int64 *)(a1 + 40), a3);
  sub_180090328((__int64 *)(a1 + 32), a4);
  sub_1800B2868((__int64 *)(a1 + 24), a5);
  *(_OWORD *)(a1 + 112) = *a6;
  *(_OWORD *)(a1 + 128) = a6[1];
  *(_OWORD *)(a1 + 144) = a6[2];
  v10 = a6[3];
  *(_DWORD *)(a1 + 176) = a7;
  result = 0LL;
  *(_OWORD *)(a1 + 160) = v10;
  return result;
}
