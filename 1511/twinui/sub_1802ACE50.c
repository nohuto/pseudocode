/*
 * XREFs of sub_1802ACE50 @ 0x1802ACE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802ACE50(__int64 a1, bool *a2)
{
  int v3; // ebx
  __int64 v4; // rdx

  *a2 = 0;
  v3 = *(_DWORD *)(a1 + 72);
  v4 = *(_QWORD *)(a1 + 56);
  if ( v3 >= 0 )
  {
    v3 = 0;
    *a2 = *(_DWORD *)(a1 + 64) < *(_DWORD *)(a1 + 68);
    if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(v4 + 112) )
    {
      v3 = -2147483636;
      *(_DWORD *)(a1 + 72) = -2147483636;
      RoOriginateError(2147483660LL, 0LL);
      *a2 = 0;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
