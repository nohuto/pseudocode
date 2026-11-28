/*
 * XREFs of EfspValidatePFileHeaderLayout @ 0x1C02088B0
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0051984 (EfspConstructNewPfileHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspValidatePFileHeaderLayout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r10d
  __int64 result; // rax
  unsigned int v6; // r9d
  int v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // esi
  int v10; // ebx
  unsigned int v11; // r11d

  v3 = *(unsigned int *)(a1 + 14);
  if ( (unsigned int)v3 >= 0xFFFFFFEE )
    return 3221225621LL;
  v4 = v3 + 58;
  if ( (int)v3 + 58 < (unsigned int)(v3 + 18) )
    return 3221225621LL;
  if ( v4 > a2 )
    return 3221227787LL;
  if ( *(_DWORD *)(v3 + a1 + 18) != 40 )
    return 3221227787LL;
  v6 = *(_DWORD *)(v3 + a1 + 30);
  v7 = *(_DWORD *)(v3 + a1 + 34);
  if ( v6 + v7 < v6 )
    return 3221227787LL;
  result = 0LL;
  if ( v6 + v7 > a2 )
    result = 3221227787LL;
  if ( (int)result >= 0 )
  {
    v8 = *(_DWORD *)(v3 + a1 + 50);
    v9 = *(_DWORD *)(v3 + a1 + 54);
    if ( v8 + v9 < v8 )
      return 3221227787LL;
    result = 0LL;
    if ( v8 + v9 > a2 || v9 < 0x20 )
      result = 3221227787LL;
    if ( (int)result >= 0 )
    {
      if ( v6 + v7 >= v6 )
      {
        result = 0LL;
        if ( v6 < v4 || v6 + v7 > v8 )
          return 3221227787LL;
        v10 = *(_DWORD *)(v3 + a1 + 26);
        if ( !v10 )
          return result;
        v11 = *(_DWORD *)(v3 + a1 + 22);
        if ( v11 + v10 >= v11 )
        {
          if ( v11 < v4 || v11 + v10 > v6 )
            return 3221227787LL;
          return result;
        }
      }
      return 3221225621LL;
    }
  }
  return result;
}
