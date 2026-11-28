/*
 * XREFs of sub_1803511C0 @ 0x1803511C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_1803516A4 @ 0x1803516A4 (sub_1803516A4.c)
 */

__int64 __fastcall sub_1803511C0(__int64 a1, int a2, int *a3)
{
  int v4; // edx
  int v5; // edx
  _DWORD *v7; // rbx
  __int64 v8; // rax
  _DWORD *v9; // rbx
  __int64 v10; // rax
  int v11; // ecx
  int v12; // eax
  __int64 v13; // r8
  int v14; // [rsp+48h] [rbp+20h] BYREF
  int v15; // [rsp+4Ch] [rbp+24h]

  v4 = a2 - 20;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return 2147942487LL;
      v7 = *(_DWORD **)a3;
      v8 = sub_180309E58(*(_QWORD *)(a1 + 8));
      *v7 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v8 + 248), 8)) - _mm_cvtsi128_si32(*(__m128i *)(v8 + 248));
    }
    else
    {
      v9 = *(_DWORD **)a3;
      v10 = sub_180309E58(*(_QWORD *)(a1 + 8));
      *v9 = _mm_srli_si128(*(__m128i *)(v10 + 248), 8).m128i_i32[1] - HIDWORD(*(_QWORD *)(v10 + 248));
    }
    return 0LL;
  }
  else
  {
    v11 = *a3;
    v12 = a3[2];
    v13 = *((_QWORD *)a3 + 2);
    v15 = v11;
    v14 = v12;
    return sub_1803516A4(a1, &v14, v13);
  }
}
