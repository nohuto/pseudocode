/*
 * XREFs of NtfsFilterVcbByFilePath @ 0x1C021CC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall NtfsFilterVcbByFilePath(__int64 a1, __int64 a2, __int64 a3)
{
  USHORT v3; // cx
  WCHAR *v4; // rax
  UNICODE_STRING v6; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_WORD *)(a2 + 7856);
  if ( *(_WORD *)a3 < v3 )
    v3 = *(_WORD *)a3;
  v4 = *(WCHAR **)(a2 + 7864);
  v6.Length = v3;
  v6.MaximumLength = v3;
  v6.Buffer = v4;
  v7.Buffer = *(PWCH *)(a3 + 8);
  v7.Length = v3;
  v7.MaximumLength = v3;
  return RtlCompareUnicodeString(&v7, &v6, 1u) == 0;
}
