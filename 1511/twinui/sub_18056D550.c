/*
 * XREFs of sub_18056D550 @ 0x18056D550
 * Callers:
 *     sub_180205BE0 @ 0x180205BE0 (sub_180205BE0.c)
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 *     sub_1802C8F10 @ 0x1802C8F10 (sub_1802C8F10.c)
 *     sub_180455084 @ 0x180455084 (sub_180455084.c)
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11 @ 0x18056D5B0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11.c)
 *     sub_1805A2448 @ 0x1805A2448 (sub_1805A2448.c)
 * Callees:
 *     sub_18056D3AC @ 0x18056D3AC (sub_18056D3AC.c)
 */

__int64 __fastcall sub_18056D550(__int64 a1)
{
  unsigned int v1; // ebx
  void *v4; // rdx

  v1 = 0;
  if ( !a1 )
    return 1LL;
  v4 = *(void **)(a1 + 8);
  if ( v4 && (int)sub_18056D3AC(*(void **)(a1 + 16), v4) < 0 )
    return 0LL;
  LOBYTE(v1) = (int)sub_18056D3AC(*(void **)(a1 + 16), (void *)a1) >= 0;
  return v1;
}
