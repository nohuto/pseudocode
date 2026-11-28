/*
 * XREFs of sub_18042C67C @ 0x18042C67C
 * Callers:
 *     sub_18042D578 @ 0x18042D578 (sub_18042D578.c)
 *     sub_180435710 @ 0x180435710 (sub_180435710.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE220 @ 0x1801DE220 (sub_1801DE220.c)
 *     sub_180431004 @ 0x180431004 (sub_180431004.c)
 */

__int64 __fastcall sub_18042C67C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  char v9; // r9
  int v10; // esi
  int v11; // eax

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v5, &stru_1805EED80) )
  {
    if ( sub_180095C50(v7, &stru_1805EFC60) )
    {
      *v8 = a1;
      v10 = 0;
    }
    else
    {
      v10 = sub_1801DE220(a1 + 8, a2);
      if ( v10 >= 0 )
      {
LABEL_9:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
        return (unsigned int)v10;
      }
      v11 = sub_180431004(a1 + 88, a2);
      v9 = 0;
      v10 = v11;
    }
    if ( v10 < 0 || v9 )
      return (unsigned int)v10;
    goto LABEL_9;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
