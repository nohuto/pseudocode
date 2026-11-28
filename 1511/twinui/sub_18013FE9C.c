/*
 * XREFs of sub_18013FE9C @ 0x18013FE9C
 * Callers:
 *     sub_1800FBC94 @ 0x1800FBC94 (sub_1800FBC94.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013FE9C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  int v7; // esi
  __int64 v9; // rdi
  _DWORD *v10; // rcx

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( *v6 == -413230644 && v6[1] == 1080986949 && v6[2] == -205090662 && v6[3] == -39686555 )
    {
      *v5 = a1;
    }
    else
    {
      v9 = a1 + 136;
      if ( sub_180095C50(v4, &dword_1805F6F28) )
      {
        *v5 = v9;
        v7 = 0;
        goto LABEL_9;
      }
      if ( !sub_180095C50(v10, dword_1805F6F58) )
      {
        v7 = -2147467262;
LABEL_8:
        if ( v7 < 0 )
          return (unsigned int)v7;
LABEL_9:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
        return (unsigned int)v7;
      }
      *v5 = v9 + 8;
    }
    v7 = 0;
    goto LABEL_8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
