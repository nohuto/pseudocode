/*
 * XREFs of sub_18034E254 @ 0x18034E254
 * Callers:
 *     sub_18034E060 @ 0x18034E060 (sub_18034E060.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034E254(int a1, unsigned int *a2)
{
  unsigned int *v2; // r9
  unsigned int v3; // r8d
  __int64 result; // rax

  *a2 = -1;
  v2 = dword_18063DCA0;
  v3 = 0;
  result = 2147942487LL;
  do
  {
    if ( (int)result >= 0 )
      break;
    if ( *v2 == a1 )
    {
      *a2 = v3;
      result = 0LL;
    }
    ++v3;
    ++v2;
  }
  while ( v3 < 4 );
  return result;
}
