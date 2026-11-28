/*
 * XREFs of sub_1805AB6F8 @ 0x1805AB6F8
 * Callers:
 *     sub_1805AA180 @ 0x1805AA180 (sub_1805AA180.c)
 *     sub_1805AAEC0 @ 0x1805AAEC0 (sub_1805AAEC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805AB6F8(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF
  __int64 v4; // [rsp+38h] [rbp-10h]

  if ( *(_BYTE *)(a1 + 17) )
  {
    v3 = 0LL;
    v4 = 0LL;
    LODWORD(v4) = *(_DWORD *)(a1 + 696);
    v3 = 0x100000010LL;
    result = WinSqmAddToStreamEx(0LL, 11756LL, 1LL, &v3, 0);
    *(_BYTE *)(a1 + 17) = 0;
    *(_DWORD *)(a1 + 696) = 0;
  }
  *(_QWORD *)(a1 + 576) = 0LL;
  return result;
}
