/*
 * XREFs of sub_1802B8E0C @ 0x1802B8E0C
 * Callers:
 *     sub_1802B8E60 @ 0x1802B8E60 (sub_1802B8E60.c)
 *     sub_1802B8F40 @ 0x1802B8F40 (sub_1802B8F40.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 */

_DWORD *__fastcall sub_1802B8E0C(__int64 a1)
{
  _DWORD *result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = off_180613390;
  **(_DWORD **)(a1 + 8) = 1000;
  GetProcessReference(&v3);
  if ( v3 == a1 )
    SetProcessReference(0LL);
  sub_180050ABC(&v3);
  result = *(_DWORD **)(a1 + 8);
  *result = 0;
  return result;
}
