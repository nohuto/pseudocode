/*
 * XREFs of sub_1800F99F0 @ 0x1800F99F0
 * Callers:
 *     sub_18004B388 @ 0x18004B388 (sub_18004B388.c)
 *     sub_180166C60 @ 0x180166C60 (sub_180166C60.c)
 *     sub_180166C70 @ 0x180166C70 (sub_180166C70.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F99F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  __int64 v7; // rdi
  _DWORD *v8; // rcx
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( *v6 == -413230644 && v6[1] == 1080986949 && v6[2] == -205090662 && v6[3] == -39686555 )
  {
    *v5 = a1;
  }
  else
  {
    v7 = a1 + 136;
    if ( sub_180095C50(v4, &dword_1805F6F28) )
    {
      *v5 = v7;
      v9 = 0;
      goto LABEL_14;
    }
    if ( !sub_180095C50(v8, dword_1805F6F58) )
    {
      v9 = -2147467262;
      goto LABEL_6;
    }
    *v5 = v7 + 8;
  }
  v9 = 0;
LABEL_6:
  if ( v9 >= 0 )
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
  return (unsigned int)v9;
}
