/*
 * XREFs of sub_1803F1280 @ 0x1803F1280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F1280(__int64 a1, _OWORD *a2)
{
  __int64 v2; // r8
  _OWORD *v3; // rax
  __int128 v4; // xmm1

  v2 = 4LL;
  v3 = (_OWORD *)(a1 + 48);
  do
  {
    *v3 = *a2;
    v3[1] = a2[1];
    v3[2] = a2[2];
    v3[3] = a2[3];
    v3[4] = a2[4];
    v3[5] = a2[5];
    v3[6] = a2[6];
    v3 += 8;
    v4 = a2[7];
    a2 += 8;
    *(v3 - 1) = v4;
    --v2;
  }
  while ( v2 );
  return sub_180065C08(a1 - 200, 0, 0LL);
}
