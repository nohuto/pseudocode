/*
 * XREFs of sub_1803934D0 @ 0x1803934D0
 * Callers:
 *     sub_180393714 @ 0x180393714 (sub_180393714.c)
 *     sub_180393ED0 @ 0x180393ED0 (sub_180393ED0.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180393688 @ 0x180393688 (sub_180393688.c)
 *     sub_180393810 @ 0x180393810 (sub_180393810.c)
 */

__int64 __fastcall sub_1803934D0(_QWORD *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  _OWORD *v11; // rdx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  _OWORD v14[3]; // [rsp+20h] [rbp-38h] BYREF

  memset(v14, 0, sizeof(v14));
  v8 = a1[4];
  DWORD2(v14[0]) = a2;
  *(_QWORD *)&v14[1] = a3;
  *((_QWORD *)&v14[1] + 1) = a4;
  if ( v8 == a1[6] && (int)sub_180393810(a1 + 3, v8 + 1) < 0 )
    return sub_180393688(v9, v14);
  result = ++a1[4];
  v11 = (_OWORD *)(48 * result + a1[3] - 48LL);
  if ( v11 )
  {
    v12 = v14[1];
    *v11 = v14[0];
    v13 = v14[2];
    v11[1] = v12;
    v11[2] = v13;
  }
  return result;
}
