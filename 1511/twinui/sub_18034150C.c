/*
 * XREFs of sub_18034150C @ 0x18034150C
 * Callers:
 *     sub_180340F80 @ 0x180340F80 (sub_180340F80.c)
 *     sub_180340FE4 @ 0x180340FE4 (sub_180340FE4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180340C08 @ 0x180340C08 (sub_180340C08.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

void __fastcall sub_18034150C(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // [rsp+70h] [rbp+38h] BYREF
  __int64 v9; // [rsp+78h] [rbp+40h] BYREF
  __int64 v10; // [rsp+80h] [rbp+48h] BYREF
  char v11; // [rsp+88h] [rbp+50h] BYREF

  v1 = *(_QWORD *)(a1 + 120);
  v8 = 0LL;
  v9 = 0LL;
  v10 = v1;
  v3 = sub_180340C08(a1);
  sub_18034A1A8(v3, &v10, &v8);
  v10 = *(_QWORD *)(a1 + 128);
  v4 = sub_180340C08(a1);
  sub_18034A1A8(v4, &v10, &v9);
  v5 = v8;
  if ( !v8 && !v9 && *(_DWORD *)sub_180340C08(a1) > 1u )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 200LL))(
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(*(_QWORD *)(a1 + 56) + 240LL),
           1LL,
           0LL,
           &v10) >= 0 )
    {
      v6 = sub_180340C08(a1);
      sub_18034A1A8(v6, &v10, &v8);
      v5 = v8;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 32) + 200LL))(
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(*(_QWORD *)(a1 + 56) + 240LL),
           0LL,
           0LL,
           &v11) >= 0 )
    {
      v7 = sub_180340C08(a1);
      sub_18034A1A8(v7, &v11, &v9);
    }
  }
  sub_180330A00(*(_QWORD *)(a1 + 56), v5, v9);
}
