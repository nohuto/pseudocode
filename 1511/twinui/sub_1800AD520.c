/*
 * XREFs of sub_1800AD520 @ 0x1800AD520
 * Callers:
 *     sub_180049EC0 @ 0x180049EC0 (sub_180049EC0.c)
 *     sub_180104A04 @ 0x180104A04 (sub_180104A04.c)
 *     sub_18011C62C @ 0x18011C62C (sub_18011C62C.c)
 *     sub_1803C39E0 @ 0x1803C39E0 (sub_1803C39E0.c)
 * Callees:
 *     sub_1800AB8F0 @ 0x1800AB8F0 (sub_1800AB8F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AD520(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  char (__fastcall *v5)(__int64); // rsi
  char v6; // al
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 208);
  v3 = 0;
  if ( !v2 )
    return 2147943568LL;
  v5 = *(char (__fastcall **)(__int64))(*(_QWORD *)v2 + 88LL);
  if ( v5 == sub_1800AB8F0 )
    v6 = sub_1800AB8F0(*(_QWORD *)(a1 + 208));
  else
    v6 = v5(*(_QWORD *)(a1 + 208));
  LOBYTE(v3) = v6 != 0;
  result = 0LL;
  *a2 = v3;
  return result;
}
