/*
 * XREFs of sub_1800F0E48 @ 0x1800F0E48
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 *     sub_1800F0978 @ 0x1800F0978 (sub_1800F0978.c)
 *     sub_1800F1318 @ 0x1800F1318 (sub_1800F1318.c)
 * Callees:
 *     sub_1800E5CAC @ 0x1800E5CAC (sub_1800E5CAC.c)
 */

__int64 __fastcall sub_1800F0E48(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  result = *(_QWORD *)(a1 + 184);
  if ( result )
  {
    *(_QWORD *)&v4 = a1;
    BYTE8(v4) = a2;
    BYTE9(v4) = a3;
    return sub_1800E5CAC(result, &v4);
  }
  return result;
}
