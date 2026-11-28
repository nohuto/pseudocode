/*
 * XREFs of sub_1804A9710 @ 0x1804A9710
 * Callers:
 *     sub_1804A8EB0 @ 0x1804A8EB0 (sub_1804A8EB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A9710(__int64 a1, int a2)
{
  __int64 *v2; // rsi
  HSTRING v3; // rcx
  __int64 v4; // rbx
  PCWSTR StringRawBuffer; // rdi
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+38h] [rbp-10h]

  v2 = *(__int64 **)(a1 + 40);
  v3 = *(HSTRING *)(a1 + 24);
  v9 = a2;
  v8 = 3;
  v4 = *v2;
  StringRawBuffer = WindowsGetStringRawBuffer(v3, 0LL);
  return (*(__int64 (__fastcall **)(__int64 *, PCWSTR, _BYTE *, __int64))(v4 + 56))(v2, StringRawBuffer, v7, 1LL);
}
