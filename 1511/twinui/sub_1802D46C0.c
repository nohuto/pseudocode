/*
 * XREFs of sub_1802D46C0 @ 0x1802D46C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_1802D44AC @ 0x1802D44AC (sub_1802D44AC.c)
 */

__int64 __fastcall sub_1802D46C0(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_1802D44AC(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801F59E4(v3);
  return v4;
}
