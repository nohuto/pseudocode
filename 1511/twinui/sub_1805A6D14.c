/*
 * XREFs of sub_1805A6D14 @ 0x1805A6D14
 * Callers:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_14 @ 0x1805A6D68 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_14.c)
 *     sub_1805A80D0 @ 0x1805A80D0 (sub_1805A80D0.c)
 * Callees:
 *     sub_1805A7E34 @ 0x1805A7E34 (sub_1805A7E34.c)
 */

__int64 __fastcall sub_1805A6D14(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx

  v1 = *(_DWORD *)(a1 + 48);
  if ( !v1 )
  {
    v3 = 2LL;
LABEL_7:
    sub_1805A7E34(a1, v3);
    return sub_1805A7D24(a1);
  }
  if ( (v1 & 1) != 0 )
  {
    v3 = 5LL;
    goto LABEL_7;
  }
  if ( (v1 & 4) != 0 )
  {
    v3 = 8LL;
    goto LABEL_7;
  }
  return sub_1805A7D24(a1);
}
