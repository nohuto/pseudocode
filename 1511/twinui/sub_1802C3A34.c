/*
 * XREFs of sub_1802C3A34 @ 0x1802C3A34
 * Callers:
 *     sub_1802BEC74 @ 0x1802BEC74 (sub_1802BEC74.c)
 *     sub_1802BF320 @ 0x1802BF320 (sub_1802BF320.c)
 *     sub_1802BF370 @ 0x1802BF370 (sub_1802BF370.c)
 *     sub_1802C3340 @ 0x1802C3340 (sub_1802C3340.c)
 * Callees:
 *     sub_1802BF2AC @ 0x1802BF2AC (sub_1802BF2AC.c)
 */

__int64 __fastcall sub_1802C3A34(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned __int32 v4; // ebx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    if ( !v4 )
      sub_1802BF2AC((_QWORD **)v3);
    return v4;
  }
  return result;
}
