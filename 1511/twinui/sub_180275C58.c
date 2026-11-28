/*
 * XREFs of sub_180275C58 @ 0x180275C58
 * Callers:
 *     sub_18027759C @ 0x18027759C (sub_18027759C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180275C58(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  __int64 v9; // rdi
  _DWORD *v10; // rcx

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, dword_1805EECC0) )
    {
      *v7 = a1;
    }
    else
    {
      v9 = a1 + 16;
      if ( sub_180095C50(v6, dword_1805EE458) )
      {
        *v7 = v9;
        v8 = 0;
        goto LABEL_11;
      }
      if ( !sub_180095C50(v10, dword_1806B1248) )
      {
        v8 = -2147467262;
LABEL_10:
        if ( v8 < 0 )
          return (unsigned int)v8;
LABEL_11:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
        return (unsigned int)v8;
      }
      *v7 = v9 + 8;
    }
    v8 = 0;
    goto LABEL_10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
