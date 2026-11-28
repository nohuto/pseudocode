/*
 * XREFs of sub_1805225C4 @ 0x1805225C4
 * Callers:
 *     sub_180522780 @ 0x180522780 (sub_180522780.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805225C4(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  v2 = *(_QWORD *)(a1 + 32);
  v7 = *(_DWORD *)(a1 + 48);
  v8 = *(_DWORD *)(a1 + 56);
  v3 = (*(__int64 (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)v2 + 24LL))(v2, &v7, a2);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      284,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v3);
  return v4;
}
