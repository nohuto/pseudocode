/*
 * XREFs of GetPackageResourcesProperty @ 0x18006C960
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall GetPackageResourcesProperty(__int64 a1, int a2, unsigned int *a3, void *a4, _DWORD *a5)
{
  unsigned __int16 v6; // r11
  __int64 v7; // rbx
  unsigned __int16 v8; // r8
  unsigned int v9; // eax
  __int64 result; // rax
  int v11; // eax

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v6 = *(_WORD *)(a1 + 10);
  v7 = a1 + 16;
  v8 = 0;
  if ( v6 )
  {
    while ( *(unsigned __int16 *)(v7 + 4) != a2 )
    {
      ++v8;
      if ( (*(_DWORD *)v7 & 3) != 0 )
        v11 = 4 - (*(_DWORD *)v7 & 3);
      else
        v11 = 0;
      v7 += (unsigned int)(*(_DWORD *)v7 + v11);
      if ( v8 >= v6 )
        goto LABEL_18;
    }
    v9 = *(unsigned __int16 *)(v7 + 8);
    if ( *a3 < v9 )
    {
      *a3 = v9;
      if ( a5 )
        *a5 = *(unsigned __int16 *)(v7 + 6);
      return 122LL;
    }
    else
    {
      if ( (_WORD)v9 )
        memcpy_0(a4, (const void *)(v7 + 12), *(unsigned __int16 *)(v7 + 8));
      *a3 = *(unsigned __int16 *)(v7 + 8);
      if ( a5 )
        *a5 = *(unsigned __int16 *)(v7 + 6);
      return 0LL;
    }
  }
  else
  {
LABEL_18:
    result = 1168LL;
    if ( (unsigned int)(a2 - 1) > 5 )
      return 87LL;
  }
  return result;
}
