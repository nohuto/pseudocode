/*
 * XREFs of sub_1801DE814 @ 0x1801DE814
 * Callers:
 *     sub_1800E7EC0 @ 0x1800E7EC0 (sub_1800E7EC0.c)
 *     sub_1802CDB00 @ 0x1802CDB00 (sub_1802CDB00.c)
 * Callees:
 *     sub_18012D1D4 @ 0x18012D1D4 (sub_18012D1D4.c)
 */

__int64 __fastcall sub_1801DE814(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  unsigned int v4; // ecx

  v2 = sub_18012D1D4(a2);
  v4 = 0;
  if ( v2 )
  {
    *v3 = *(_DWORD *)(v2 + 4);
  }
  else
  {
    *v3 = 0;
    return (unsigned int)-2147024809;
  }
  return v4;
}
