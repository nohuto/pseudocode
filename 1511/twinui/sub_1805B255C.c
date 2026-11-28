/*
 * XREFs of sub_1805B255C @ 0x1805B255C
 * Callers:
 *     sub_1805B1738 @ 0x1805B1738 (sub_1805B1738.c)
 *     sub_1805B1844 @ 0x1805B1844 (sub_1805B1844.c)
 * Callees:
 *     sub_1805BB598 @ 0x1805BB598 (sub_1805BB598.c)
 *     sub_1805BC23C @ 0x1805BC23C (sub_1805BC23C.c)
 *     sub_1805BC3FC @ 0x1805BC3FC (sub_1805BC3FC.c)
 */

bool __fastcall sub_1805B255C(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rax
  __int64 v5; // rcx
  int v6; // r9d
  __int64 v7; // r8
  int v8; // eax

  v3 = *(_DWORD **)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  if ( (_DWORD)a3 )
  {
    v7 = (unsigned int)(a3 - 1);
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 != 1 )
      {
        v6 = -2147418113;
        goto LABEL_11;
      }
      v8 = sub_1805BB598(v5, a2, v7, 0LL);
    }
    else
    {
      v8 = sub_1805BC23C(v5, a2, v7, 0LL);
    }
LABEL_10:
    v6 = v8;
    goto LABEL_11;
  }
  if ( (*v3 & 1) == 0 && (_DWORD)a2 != *(_DWORD *)(v5 + 272) )
  {
    v8 = sub_1805BC3FC(v5, a2, a3, 0LL);
    goto LABEL_10;
  }
LABEL_11:
  **(_DWORD **)a1 = v6;
  return **(_DWORD **)a1 >= 0;
}
