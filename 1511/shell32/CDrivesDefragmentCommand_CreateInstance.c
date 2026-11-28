/*
 * XREFs of CDrivesDefragmentCommand_CreateInstance @ 0x1802C9A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesDefragmentCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  else
    return sub_1802C5DCC(a2, a3);
}
