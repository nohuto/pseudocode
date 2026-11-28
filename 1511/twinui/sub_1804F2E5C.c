/*
 * XREFs of sub_1804F2E5C @ 0x1804F2E5C
 * Callers:
 *     sub_1804F5690 @ 0x1804F5690 (sub_1804F5690.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180401198 @ 0x180401198 (sub_180401198.c)
 */

__int64 __fastcall sub_1804F2E5C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  _DWORD *v9; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, dword_1806D3D30) || (a1 += 8LL, sub_180095C50(v6, dword_1806D3D20)) )
    {
      *v7 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180401198(a1 + 8, v9);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
