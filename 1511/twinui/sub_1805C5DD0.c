/*
 * XREFs of sub_1805C5DD0 @ 0x1805C5DD0
 * Callers:
 *     sub_1805B9A94 @ 0x1805B9A94 (sub_1805B9A94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C5DD0(__int64 *a1, __int64 *a2)
{
  __int64 result; // rax
  int v3; // eax

  result = *a1;
  if ( *a1 )
  {
    if ( result == 1 )
    {
      if ( *((_DWORD *)a1 + 2) >= *((_DWORD *)a2 + 1) || (v3 = *(_DWORD *)a2, *((_DWORD *)a1 + 3) <= *(_DWORD *)a2) )
      {
        result = *a2;
        a1[2] = *a2;
        *a1 = 2LL;
      }
      else
      {
        if ( *((_DWORD *)a1 + 2) < v3 )
          v3 = *((_DWORD *)a1 + 2);
        *((_DWORD *)a1 + 2) = v3;
        result = *((unsigned int *)a2 + 1);
        if ( *((_DWORD *)a1 + 3) > (int)result )
          result = *((unsigned int *)a1 + 3);
        *((_DWORD *)a1 + 3) = result;
      }
    }
  }
  else
  {
    result = *a2;
    a1[1] = *a2;
    *a1 = 1LL;
  }
  return result;
}
