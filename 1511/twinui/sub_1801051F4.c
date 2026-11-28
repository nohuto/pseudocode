/*
 * XREFs of sub_1801051F4 @ 0x1801051F4
 * Callers:
 *     sub_180105084 @ 0x180105084 (sub_180105084.c)
 * Callees:
 *     sub_180105474 @ 0x180105474 (sub_180105474.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1801051F4(__int64 a1, int a2, char *a3, bool *a4)
{
  char v6; // r14
  _QWORD *v7; // rbx
  char v8; // al
  __int64 (__fastcall *v9)(_QWORD *); // rbp

  if ( a2 == 1 && *(_BYTE *)(a1 + 186) )
  {
    *a3 = 1;
    *a4 = 0;
  }
  else
  {
    v6 = *a3;
    v7 = &unk_18060A800;
    v8 = *a3;
    while ( *(_DWORD *)v7 != a2 )
    {
      v7 += 7;
      if ( v7 == (_QWORD *)&unk_18060A988 )
        goto LABEL_8;
    }
    v9 = (__int64 (__fastcall *)(_QWORD *))v7[6];
    if ( v9 )
      v8 = v9(v7);
    else
      v8 = sub_180105474(v7);
LABEL_8:
    *a3 = v8;
    *a4 = v6 != v8;
  }
}
