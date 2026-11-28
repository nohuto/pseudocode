/*
 * XREFs of sub_18010C130 @ 0x18010C130
 * Callers:
 *     sub_18010C5E0 @ 0x18010C5E0 (sub_18010C5E0.c)
 *     sub_180142190 @ 0x180142190 (sub_180142190.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801088C0 @ 0x1801088C0 (sub_1801088C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A17F8 @ 0x1802A17F8 (sub_1802A17F8.c)
 */

__int64 __fastcall sub_18010C130(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  __int64 (__fastcall *v8)(__int64); // rdi
  _DWORD *v10; // rcx
  __int64 *v11; // r8
  _DWORD *v12; // rcx
  __int64 v13; // rbx
  _DWORD *v14; // rcx
  char v15; // r10
  int v16; // esi
  __int64 v17; // r9
  int v18; // eax

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v7, v6) || (a1 += 8LL, sub_180095C50(v10, &dword_1805F6D10)) )
    {
      *v11 = a1;
      v16 = 0;
    }
    else
    {
      v13 = a1 + 8;
      if ( sub_180095C50(v12, &dword_1805EF1E0) || (v13 += 8LL, sub_180095C50(v14, &xmmword_180612A98)) )
      {
        *v11 = v13;
        v16 = 0;
      }
      else
      {
        v18 = sub_1802A17F8(v13 + 8, v17);
        v15 = 0;
        v16 = v18;
      }
      if ( v16 < 0 || v15 )
        return (unsigned int)v16;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v11 + 8LL))(*v11);
    return (unsigned int)v16;
  }
  *v5 = a1;
  v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( v8 == sub_1801088C0 )
    sub_1801088C0(a1);
  else
    v8(a1);
  return 0LL;
}
