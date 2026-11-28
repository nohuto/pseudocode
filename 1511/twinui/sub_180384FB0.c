/*
 * XREFs of sub_180384FB0 @ 0x180384FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180384FB0(__int64 a1, _DWORD *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // r8

  result = 5LL;
  if ( a3 < 5 )
    result = a3;
  if ( (_DWORD)result )
  {
    v4 = a1 - (_QWORD)a2;
    v5 = (unsigned int)result;
    do
    {
      result = *(unsigned int *)((char *)a2 + v4 + 304);
      *a2++ = result;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
