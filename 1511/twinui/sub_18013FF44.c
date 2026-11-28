/*
 * XREFs of sub_18013FF44 @ 0x18013FF44
 * Callers:
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 *     sub_1803EA5C0 @ 0x1803EA5C0 (sub_1803EA5C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0250 @ 0x1801E0250 (sub_1801E0250.c)
 */

__int64 __fastcall sub_18013FF44(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    if ( *v5 == -413230644 && v5[1] == 1080986949 && v5[2] == -205090662 && v5[3] == -39686555 )
    {
      *v4 = a1;
      v6 = 0;
    }
    else
    {
      v6 = sub_1801E0250(a1 + 136, v5, v4);
    }
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)v6;
  }
}
