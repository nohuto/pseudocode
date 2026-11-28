/*
 * XREFs of sub_1805360C0 @ 0x1805360C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805609E0 @ 0x1805609E0 (sub_1805609E0.c)
 */

int __fastcall sub_1805360C0(__int64 a1, const RECT *a2)
{
  __int64 v2; // rdi
  int result; // eax
  bool v5; // zf
  _DWORD *v6; // r8

  v2 = a1 + 76;
  result = CopyRect((LPRECT)(a1 + 76), a2);
  v5 = *(_DWORD *)(a1 + 68) == 0;
  *(_OWORD *)(a1 + 124) = *(_OWORD *)v2;
  if ( v5 )
  {
    result = *(_DWORD *)(v2 + 8) - *(_DWORD *)v2;
    if ( result != *(_DWORD *)(a1 + 116) - *(_DWORD *)(a1 + 108) )
    {
      if ( (unsigned int)sub_1805609E0(a1 + 108, v2) == 2 )
      {
        result = *(_DWORD *)(a1 + 124) + v6[2] - *v6;
        *(_DWORD *)(a1 + 132) = result;
      }
      else
      {
        result = *v6 + *(_DWORD *)(a1 + 132) - v6[2];
        *(_DWORD *)(a1 + 124) = result;
      }
    }
  }
  return result;
}
