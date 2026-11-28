/*
 * XREFs of sub_18033FDD0 @ 0x18033FDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802C9814 @ 0x1802C9814 (sub_1802C9814.c)
 *     sub_180340C48 @ 0x180340C48 (sub_180340C48.c)
 */

__int64 __fastcall sub_18033FDD0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    sub_1802C9814(*(_BYTE **)(v3 + 288));
    return sub_180340C48(a1);
  }
  return result;
}
