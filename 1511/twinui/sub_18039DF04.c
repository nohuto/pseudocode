/*
 * XREFs of sub_18039DF04 @ 0x18039DF04
 * Callers:
 *     sub_18039BF50 @ 0x18039BF50 (sub_18039BF50.c)
 *     sub_18039DF90 @ 0x18039DF90 (sub_18039DF90.c)
 * Callees:
 *     sub_1803B3C34 @ 0x1803B3C34 (sub_1803B3C34.c)
 *     sub_1803B4EB4 @ 0x1803B4EB4 (sub_1803B4EB4.c)
 *     sub_1803B9CB8 @ 0x1803B9CB8 (sub_1803B9CB8.c)
 */

__int64 __fastcall sub_18039DF04(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdx

  if ( *(_BYTE *)(a1 + 801) || *(_BYTE *)(a1 + 802) )
    v1 = dword_180761D9C;
  else
    v1 = 0;
  v2 = *(_QWORD *)(a1 + 432);
  v3 = *(_QWORD *)(v2 + 312);
  *(_DWORD *)(v2 + 268) = v1;
  if ( v3 )
    sub_1803B4EB4();
  v4 = *(_QWORD *)(v2 + 336);
  if ( v4 )
    sub_1803B3C34(v4, *(unsigned int *)(v2 + 268));
  v5 = *(_QWORD *)(v2 + 320);
  result = *(unsigned int *)(v2 + 268);
  *(_DWORD *)(v2 + 328) = result;
  if ( v5 )
  {
    v7 = *(unsigned int *)(v5 + 340);
    *(_DWORD *)(v5 + 344) = result;
    return sub_1803B9CB8(v5, v7);
  }
  return result;
}
