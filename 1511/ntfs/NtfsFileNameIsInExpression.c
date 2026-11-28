/*
 * XREFs of NtfsFileNameIsInExpression @ 0x1C010239C
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00EAC20 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsFileNameIsInExpression(PWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  _UNICODE_STRING v5; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING v6; // [rsp+30h] [rbp-18h] BYREF

  v6.MaximumLength = 2 * *(unsigned __int8 *)(a2 + 64);
  v6.Length = v6.MaximumLength;
  v6.Buffer = (PWCH)(a2 + 66);
  v5.MaximumLength = 2 * *(unsigned __int8 *)(a3 + 64);
  v5.Length = v5.MaximumLength;
  v5.Buffer = (PWCH)(a3 + 66);
  return FsRtlIsNameInExpression(&v6, &v5, a4, UpcaseTable);
}
