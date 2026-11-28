/*
 * XREFs of sub_1802ED364 @ 0x1802ED364
 * Callers:
 *     sub_1802ED1C8 @ 0x1802ED1C8 (sub_1802ED1C8.c)
 * Callees:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 */

_BOOL8 __fastcall sub_1802ED364(__int64 **a1)
{
  __int64 v1; // rbx

  v1 = **a1;
  **(_DWORD **)v1 = sub_1802EDD78(*(_QWORD *)(v1 + 8));
  return **(_DWORD **)v1 >= 0;
}
