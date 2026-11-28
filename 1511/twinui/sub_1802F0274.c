/*
 * XREFs of sub_1802F0274 @ 0x1802F0274
 * Callers:
 *     sub_1802EF730 @ 0x1802EF730 (sub_1802EF730.c)
 *     sub_1802EF820 @ 0x1802EF820 (sub_1802EF820.c)
 *     sub_1802F154C @ 0x1802F154C (sub_1802F154C.c)
 *     sub_1802F7E68 @ 0x1802F7E68 (sub_1802F7E68.c)
 *     sub_180312180 @ 0x180312180 (sub_180312180.c)
 *     sub_18033B0E4 @ 0x18033B0E4 (sub_18033B0E4.c)
 *     sub_18033B5DC @ 0x18033B5DC (sub_18033B5DC.c)
 *     sub_1805B6E80 @ 0x1805B6E80 (sub_1805B6E80.c)
 *     sub_1805B7460 @ 0x1805B7460 (sub_1805B7460.c)
 *     sub_1805BC23C @ 0x1805BC23C (sub_1805BC23C.c)
 * Callees:
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 *     sub_1805B01AC @ 0x1805B01AC (sub_1805B01AC.c)
 */

__int64 __fastcall sub_1802F0274(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  _DWORD *v5; // rax

  v2 = *a1;
  if ( !*a1 )
    return 2147647531LL;
  result = sub_1805B01AC(*a1);
  if ( (int)result < 0 )
    return result;
  v5 = (_DWORD *)sub_18034C798(*(_QWORD *)(v2 + 16), *(unsigned int *)(v2 + 4), a2);
  if ( *v5 != 1 )
    return 2147647531LL;
  *v5 = 2;
  ++*(_DWORD *)(v2 + 8);
  --*(_DWORD *)v2;
  return 0LL;
}
