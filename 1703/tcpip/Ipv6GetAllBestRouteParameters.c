/*
 * XREFs of Ipv6GetAllBestRouteParameters @ 0x1C0052CF0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllBestRouteParameters @ 0x1C0052DE8 (IppGetAllBestRouteParameters.c)
 */

__int64 __fastcall Ipv6GetAllBestRouteParameters(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // ecx
  __int64 v4; // r11
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v3 - 1) <= 1 )
      return 3221225474LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 56);
    if ( v4 )
      *(_DWORD *)(a1 + 64) = 168;
    result = IppGetAllBestRouteParameters(
               (int)&Ipv6Global,
               *(_DWORD *)v1,
               (int)v1 + 24,
               *(_DWORD *)(v1 + 40),
               (v1 + 48) & -(__int64)(*(_QWORD *)(v1 + 48) != 0LL),
               (IN6_ADDR *)(v1 + 4),
               *(_DWORD *)(v1 + 20),
               v4);
    *(_DWORD *)(a1 + 80) = 0;
  }
  return result;
}
