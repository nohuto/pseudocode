/*
 * XREFs of sub_1803AA058 @ 0x1803AA058
 * Callers:
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 *     sub_1803AA08C @ 0x1803AA08C (sub_1803AA08C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AA058(__int64 a1, char a2, int a3)
{
  __int64 result; // rax

  if ( a2 && a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      result = (unsigned int)dword_180761DC0;
      *(_DWORD *)(a1 + 32) = dword_180761DC0;
      return result;
    }
    if ( a3 == 2 )
    {
      *(_DWORD *)(a1 + 32) = 1;
      return result;
    }
  }
  *(_DWORD *)(a1 + 32) = 0;
  return result;
}
