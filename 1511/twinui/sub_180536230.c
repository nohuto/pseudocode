/*
 * XREFs of sub_180536230 @ 0x180536230
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053652C @ 0x18053652C (sub_18053652C.c)
 *     sub_180536E4C @ 0x180536E4C (sub_180536E4C.c)
 */

__int64 __fastcall sub_180536230(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // ecx

  result = sub_18053652C(a1, 0LL, 0LL);
  if ( (qword_18075F640 & 8) != 0 )
    return sub_180536E4C(v3, (unsigned int)&unk_18065A560, a1[8], a1[31], a1[32], a1[33], a1[34]);
  return result;
}
