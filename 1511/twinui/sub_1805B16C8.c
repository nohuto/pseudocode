/*
 * XREFs of sub_1805B16C8 @ 0x1805B16C8
 * Callers:
 *     sub_1805B0EDC @ 0x1805B0EDC (sub_1805B0EDC.c)
 * Callees:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 */

_BOOL8 __fastcall sub_1805B16C8(__int64 **a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  LODWORD(v5) = *a2;
  v3 = **a1;
  **(_DWORD **)v3 = sub_1802EDD78((__int64 *)(*(_QWORD *)(v3 + 8) + 216LL), (__int64)&v5);
  return **(_DWORD **)v3 >= 0;
}
