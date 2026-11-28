/*
 * XREFs of sub_1805AC7B4 @ 0x1805AC7B4
 * Callers:
 *     sub_1805ABBD0 @ 0x1805ABBD0 (sub_1805ABBD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805AC7B4(_QWORD **a1, int *a2, __int64 a3)
{
  int v3; // r9d
  _DWORD **v4; // rdx
  unsigned __int64 v5; // rax
  _QWORD *v6; // rax

  v3 = *a2;
  v4 = (_DWORD **)**a1;
  if ( *(_QWORD *)(a3 + 8) == *((_QWORD *)*v4 + 1) )
  {
    v5 = *((_QWORD *)*v4 + 2);
    if ( !*v4[2] )
    {
      if ( *(_QWORD *)(a3 + 16) >= v5 )
        return 1LL;
      goto LABEL_6;
    }
    if ( *(_QWORD *)(a3 + 16) > v5 )
    {
LABEL_6:
      *v4[1] = v3;
      v6 = *v4;
      *(_OWORD *)v6 = *(_OWORD *)a3;
      *((_OWORD *)v6 + 1) = *(_OWORD *)(a3 + 16);
      *((_OWORD *)v6 + 2) = *(_OWORD *)(a3 + 32);
      v6[6] = *(_QWORD *)(a3 + 48);
    }
  }
  return 1LL;
}
