/*
 * XREFs of sub_1803417E8 @ 0x1803417E8
 * Callers:
 *     sub_1803433B0 @ 0x1803433B0 (sub_1803433B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F6FF0 @ 0x1802F6FF0 (sub_1802F6FF0.c)
 */

__int64 __fastcall sub_1803417E8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // rcx
  _DWORD *v9; // r9
  int v10; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, dword_1806BA8B0) || sub_180095C50(v6, dword_1806BA8C0) || sub_180095C50(v8, dword_1806BA850) )
    {
      *v7 = a1;
      v10 = 0;
    }
    else
    {
      v10 = sub_1802F6FF0(a1 + 8, v9);
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
