/*
 * XREFs of sub_18004B670 @ 0x18004B670
 * Callers:
 *     sub_180024B24 @ 0x180024B24 (sub_180024B24.c)
 *     sub_1800467BC @ 0x1800467BC (sub_1800467BC.c)
 *     sub_180160990 @ 0x180160990 (sub_180160990.c)
 *     sub_1801609A0 @ 0x1801609A0 (sub_1801609A0.c)
 *     sub_1801609B0 @ 0x1801609B0 (sub_1801609B0.c)
 *     sub_1801609C0 @ 0x1801609C0 (sub_1801609C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B670(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rcx
  _DWORD *v10; // r9
  __int64 v11; // r10
  int v12; // esi
  __int64 v14; // rcx
  __int64 v15; // r10

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( (unsigned int)sub_180095C50(v4, &unk_1805EED50) )
  {
    *v7 = a1;
    goto LABEL_9;
  }
  v8 = a1 + 16;
  if ( (unsigned int)sub_180095C50(v6, &xmmword_18060B1A0) )
  {
    *v7 = v8;
    v12 = 0;
    goto LABEL_11;
  }
  v11 = v8 + 8;
  if ( *v10 == -1370471653 && v10[1] == 1279064170 && v10[2] == 271130033 && v10[3] == 326516953
    || (unsigned int)sub_180095C50(v9, &xmmword_18060B190) )
  {
    *v7 = v11;
LABEL_9:
    v12 = 0;
    goto LABEL_10;
  }
  if ( (unsigned int)sub_180095C50(v14, &unk_1806B1410) )
  {
    *v7 = v15 + 8;
    goto LABEL_9;
  }
  v12 = -2147467262;
LABEL_10:
  if ( v12 >= 0 )
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v12;
}
