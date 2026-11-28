/*
 * XREFs of sub_1800BD57C @ 0x1800BD57C
 * Callers:
 *     sub_180124A70 @ 0x180124A70 (sub_180124A70.c)
 * Callees:
 *     sub_1800BD660 @ 0x1800BD660 (sub_1800BD660.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180124E40 @ 0x180124E40 (sub_180124E40.c)
 *     sub_180125990 @ 0x180125990 (sub_180125990.c)
 *     sub_180126510 @ 0x180126510 (sub_180126510.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BD57C(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, __int64 *, void *, __int64); // rbp
  int v11; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 16) = a4;
  if ( *(_QWORD *)(a1 + 24) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v16 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a2;
    sub_180126510(&v16);
  }
  v7 = sub_1800BD660(a1, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 189LL;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 24);
    sub_1800FC0EC(a1 + 40);
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *, void *, __int64))(*(_QWORD *)v9 + 24LL);
    if ( (char *)v10 == (char *)sub_180125990 )
      v11 = sub_180125990(v9, &qword_180601938, &unk_1805F7B08, a1 + 40);
    else
      v11 = v10(v9, &qword_180601938, &unk_1805F7B08, a1 + 40);
    v8 = v11;
    if ( v11 >= 0 )
    {
      sub_180124E40(a1 + 32, a3);
      return 0LL;
    }
    v13 = (unsigned int)v11;
    v14 = 190LL;
  }
  sub_1800E45D0(retaddr, v14, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", v13);
  return v8;
}
