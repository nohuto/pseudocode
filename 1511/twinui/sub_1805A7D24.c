/*
 * XREFs of sub_1805A7D24 @ 0x1805A7D24
 * Callers:
 *     sub_1805A6D14 @ 0x1805A6D14 (sub_1805A6D14.c)
 *     sub_1805A6D8C @ 0x1805A6D8C (sub_1805A6D8C.c)
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 *     sub_1805A74E0 @ 0x1805A74E0 (sub_1805A74E0.c)
 *     sub_1805A7684 @ 0x1805A7684 (sub_1805A7684.c)
 * Callees:
 *     sub_1805A7C08 @ 0x1805A7C08 (sub_1805A7C08.c)
 */

__int64 __fastcall sub_1805A7D24(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  sub_1805A7C08(a1);
  StopInteractionContext(*(_QWORD *)(a1 + 40));
  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
    StopInteractionContext(v2);
  *(_WORD *)(a1 + 356) = 0;
  result = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_BYTE *)(a1 + 96) = 0;
  *(_BYTE *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 120) = 2;
  *(_BYTE *)(a1 + 288) = 0;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_DWORD *)(a1 + 400) = 0;
  *(_BYTE *)(a1 + 404) = 0;
  return result;
}
