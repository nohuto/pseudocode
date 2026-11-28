/*
 * XREFs of sub_18005F290 @ 0x18005F290
 * Callers:
 *     sub_180067030 @ 0x180067030 (sub_180067030.c)
 *     sub_1800670D0 @ 0x1800670D0 (sub_1800670D0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     sub_1800670D0 @ 0x1800670D0 (sub_1800670D0.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18005F290(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v2)(__int64); // rdi
  char v3; // al
  char v4; // di
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64); // rsi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 440);
  v8 = 0LL;
  if ( (**v1)(v1, &unk_1805EEBE0, &v8) < 0 )
  {
    v4 = 1;
  }
  else
  {
    v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 408LL);
    if ( v2 == sub_1800670D0 )
      v3 = sub_1800670D0(v8);
    else
      v3 = v2(v8);
    v4 = v3;
  }
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v6 == (char *)sub_180090A10 )
      sub_180090A10(v5);
    else
      v6(v5);
  }
  return v4;
}
