/*
 * XREFs of sub_1804C83E0 @ 0x1804C83E0
 * Callers:
 *     sub_1804CB720 @ 0x1804CB720 (sub_1804CB720.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C9C2C @ 0x1804C9C2C (sub_1804C9C2C.c)
 */

__int64 __fastcall sub_1804C83E0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  _DWORD *v9; // r10
  int v10; // esi
  _DWORD *v11; // r10
  __int64 v12; // r9
  __int64 v13; // r10

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v7, v6) )
    {
      *v8 = a1;
LABEL_5:
      v10 = 0;
      goto LABEL_11;
    }
    v10 = sub_180096AA0(a1 + 8, v9, v8);
    if ( v10 < 0 )
    {
      if ( sub_180095C50(v11, &dword_1805EF1E0) )
      {
        *v8 = v12;
        goto LABEL_5;
      }
      v10 = sub_1804C9C2C(v12 + 8, v13);
    }
    if ( v10 < 0 )
      return (unsigned int)v10;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
