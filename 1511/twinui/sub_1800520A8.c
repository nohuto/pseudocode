/*
 * XREFs of sub_1800520A8 @ 0x1800520A8
 * Callers:
 *     sub_180051DDC @ 0x180051DDC (sub_180051DDC.c)
 *     sub_180145A0C @ 0x180145A0C (sub_180145A0C.c)
 *     sub_18028AFA0 @ 0x18028AFA0 (sub_18028AFA0.c)
 *     sub_18028B2B0 @ 0x18028B2B0 (sub_18028B2B0.c)
 *     sub_180594508 @ 0x180594508 (sub_180594508.c)
 * Callees:
 *     sub_180052224 @ 0x180052224 (sub_180052224.c)
 *     sub_180052270 @ 0x180052270 (sub_180052270.c)
 *     sub_18028BEF4 @ 0x18028BEF4 (sub_18028BEF4.c)
 */

__int64 __fastcall sub_1800520A8(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  bool v8; // cf
  _QWORD *v9; // rax
  _QWORD *v11; // rax

  v5 = a1;
  if ( !a2 )
    goto LABEL_24;
  v6 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
  if ( a2 < (unsigned __int64)v6 )
    goto LABEL_24;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( (unsigned __int64)a1 + 2 * v5[2] > a2 )
  {
    if ( v5[3] < 8uLL )
      v11 = v5;
    else
      v11 = (_QWORD *)*v5;
    return sub_18028BEF4(v5, v5, (__int64)(a2 - (_QWORD)v11) >> 1, a3);
  }
  else
  {
LABEL_24:
    if ( (unsigned __int8)sub_180052224(v5, a3) )
    {
      if ( v5[3] < 8uLL )
        v7 = v5;
      else
        v7 = (_QWORD *)*v5;
      sub_180052270(v7, a2);
      v8 = v5[3] < 8uLL;
      v5[2] = a3;
      if ( v8 )
        v9 = v5;
      else
        v9 = (_QWORD *)*v5;
      *((_WORD *)v9 + a3) = 0;
    }
    return (__int64)v5;
  }
}
