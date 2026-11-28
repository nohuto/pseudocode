/*
 * XREFs of sub_180422690 @ 0x180422690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180215330 @ 0x180215330 (sub_180215330.c)
 */

__int64 __fastcall sub_180422690(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
    return sub_180215330(v3, a2);
  return result;
}
