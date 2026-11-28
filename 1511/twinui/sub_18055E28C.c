/*
 * XREFs of sub_18055E28C @ 0x18055E28C
 * Callers:
 *     sub_1805496E0 @ 0x1805496E0 (sub_1805496E0.c)
 *     sub_18055E2C8 @ 0x18055E2C8 (sub_18055E2C8.c)
 * Callees:
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 */

__int64 __fastcall sub_18055E28C(_WORD *a1)
{
  _WORD *v2; // rcx
  __int64 result; // rax

  v2 = (_WORD *)*((_QWORD *)a1 + 17);
  if ( v2 != a1 )
    LocalFree(v2);
  result = 0LL;
  *a1 = 0;
  *((_QWORD *)a1 + 17) = a1;
  *((_DWORD *)a1 + 36) = 65;
  return result;
}
