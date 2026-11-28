/*
 * XREFs of sub_18049C480 @ 0x18049C480
 * Callers:
 *     sub_18049C400 @ 0x18049C400 (sub_18049C400.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1801054F4 @ 0x1801054F4 (sub_1801054F4.c)
 *     sub_180134EF4 @ 0x180134EF4 (sub_180134EF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055829C @ 0x18055829C (sub_18055829C.c)
 *     sub_18055D54C @ 0x18055D54C (sub_18055D54C.c)
 */

bool __fastcall sub_18049C480(__int64 a1)
{
  char v2; // si
  int v3; // eax
  int v4; // r9d
  int v5; // ebx
  bool v6; // di

  if ( *(_BYTE *)(a1 + 41) )
    v2 = *(_BYTE *)(a1 + 40) == 0;
  else
    v2 = *(_BYTE *)(a1 + 40);
  v3 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
  LOBYTE(v4) = *(_BYTE *)(a1 + 41);
  v5 = v3;
  v6 = sub_1801054F4(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), *(_BYTE *)(a1 + 40), v4);
  if ( !GetSystemMetrics(67)
    && v5 != 1
    && !(unsigned __int8)sub_1800C8AB4()
    && (v5 || (unsigned int)sub_180134EF4() || !v6) )
  {
    return !(unsigned __int8)sub_18055829C() && !(unsigned int)sub_18055D54C();
  }
  return v2;
}
