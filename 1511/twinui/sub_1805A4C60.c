/*
 * XREFs of sub_1805A4C60 @ 0x1805A4C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A370C @ 0x1805A370C (sub_1805A370C.c)
 */

__int64 __fastcall sub_1805A4C60(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 40) )
  {
    LOBYTE(a2) = 1;
    return sub_1805A370C(v2, a2, 120);
  }
  return result;
}
