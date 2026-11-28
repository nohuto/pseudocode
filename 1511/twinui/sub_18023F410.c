/*
 * XREFs of sub_18023F410 @ 0x18023F410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C8DC @ 0x18025C8DC (sub_18025C8DC.c)
 */

__int64 __fastcall sub_18023F410(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v4; // edi
  __int64 result; // rax
  int v6; // ecx

  *a2 = 0LL;
  *a3 = 0LL;
  v4 = (int)a2;
  result = sub_180246064(a1 - 112);
  if ( (int)result >= 0 )
    return sub_18025C8DC(
             v6,
             (unsigned int)L"ConnectedSearchImpressumTitle",
             (unsigned int)L"ConnectedSearchImpressumUrl",
             v4,
             (__int64)a3);
  return result;
}
