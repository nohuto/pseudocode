/*
 * XREFs of sub_18023FC70 @ 0x18023FC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C8DC @ 0x18025C8DC (sub_18025C8DC.c)
 */

__int64 __fastcall sub_18023FC70(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  int v4; // ecx

  *a2 = 0LL;
  result = sub_180246064(a1 - 112);
  if ( (int)result >= 0 )
    return sub_18025C8DC(v4, 0, (unsigned int)L"ConnectedSearchTOUUrl", 0, (__int64)a2);
  return result;
}
