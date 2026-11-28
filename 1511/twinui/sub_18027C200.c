/*
 * XREFs of sub_18027C200 @ 0x18027C200
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 */

__int64 __fastcall sub_18027C200(__int64 a1, char a2)
{
  volatile signed __int32 *v4; // rcx

  v4 = *(volatile signed __int32 **)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    sub_18012D090(v4);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
