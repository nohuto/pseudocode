/*
 * XREFs of sub_180316C5C @ 0x180316C5C
 * Callers:
 *     sub_18030A710 @ 0x18030A710 (sub_18030A710.c)
 *     sub_18030A7A4 @ 0x18030A7A4 (sub_18030A7A4.c)
 *     sub_18030ABA4 @ 0x18030ABA4 (sub_18030ABA4.c)
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_18031A0BC @ 0x18031A0BC (sub_18031A0BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309A68 @ 0x180309A68 (sub_180309A68.c)
 *     sub_18030A050 @ 0x18030A050 (sub_18030A050.c)
 */

void __fastcall sub_180316C5C(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // rsi
  char v9; // bp
  bool v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 )
  {
    v5 = a2;
    v8 = sub_18030A050(a3);
    if ( v8 )
    {
      v14 = v5;
      v9 = 1;
      v10 = (int)sub_180309A68((_QWORD *)(a1 + 400), v7, &v14, v13) >= 0;
      LOBYTE(v11) = a4 == 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 8LL))(v8, v11);
      if ( !*(_BYTE *)(a1 + 1362) || v10 || (*(_BYTE *)(a1 + 1380) & 1) != 0 )
        v9 = 0;
      LOBYTE(v12) = v9;
      (**(void (__fastcall ***)(__int64, __int64))v8)(v8, v12);
    }
  }
}
