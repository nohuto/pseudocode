/*
 * XREFs of CShowSelectionCheckboxesCommand_CreateInstance @ 0x1802DCD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802DA770 @ 0x1802DA770 (sub_1802DA770.c)
 */

__int64 __fastcall CShowSelectionCheckboxesCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  v4 = 0x800000;
  return sub_1802DA770(&v4, a2, a3);
}
