/*
 * XREFs of sub_1802C1264 @ 0x1802C1264
 * Callers:
 *     sub_1802C15E0 @ 0x1802C15E0 (sub_1802C15E0.c)
 *     sub_1802C2A70 @ 0x1802C2A70 (sub_1802C2A70.c)
 *     sub_1802C47F0 @ 0x1802C47F0 (sub_1802C47F0.c)
 *     sub_1802C6B60 @ 0x1802C6B60 (sub_1802C6B60.c)
 *     sub_1802C7230 @ 0x1802C7230 (sub_1802C7230.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C1264(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 64) + 168LL) != *(_QWORD *)(a1 + 72) )
  {
    v1 = -2147483636;
    RoOriginateError(2147483660LL, 0LL);
  }
  return v1;
}
