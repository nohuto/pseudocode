/*
 * XREFs of sub_1804A8B18 @ 0x1804A8B18
 * Callers:
 *     sub_1804A7AF0 @ 0x1804A7AF0 (sub_1804A7AF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A8B18(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 *v4; // rsi
  HSTRING v5; // rcx
  __int64 v6; // rbx
  PCWSTR StringRawBuffer; // rdi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-10h]

  if ( a2 )
  {
    v10 = 0;
    v9 = a2;
  }
  else
  {
    v9 = a3;
    v10 = 1;
  }
  v4 = *(__int64 **)(a1 + 40);
  v5 = *(HSTRING *)(a1 + 24);
  v11 = a4;
  v6 = *v4;
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  return (*(__int64 (__fastcall **)(__int64 *, PCWSTR, __int64 *, __int64))(v6 + 56))(v4, StringRawBuffer, &v9, 1LL);
}
