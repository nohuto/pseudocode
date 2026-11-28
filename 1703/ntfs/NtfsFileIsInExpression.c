/*
 * XREFs of NtfsFileIsInExpression @ 0x1C0102CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsFileIsInExpression(PWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  USHORT v4; // ax
  _UNICODE_STRING Name; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING Expression; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_DWORD *)a3 < 0x10u )
    return 0;
  Expression.MaximumLength = 2 * *(unsigned __int8 *)(a2 + 64);
  Expression.Length = Expression.MaximumLength;
  Expression.Buffer = (PWCH)(a2 + 66);
  v4 = 2 * *(unsigned __int8 *)(a3 + 80);
  Name.Buffer = (PWCH)(a3 + 82);
  Name.MaximumLength = v4;
  Name.Length = v4;
  return FsRtlIsNameInExpression(&Expression, &Name, a4, UpcaseTable);
}
