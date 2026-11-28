/*
 * XREFs of NtfsFileNameIsEqual @ 0x1C01056CC
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00EAC20 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 */

BOOLEAN __fastcall NtfsFileNameIsEqual(PCWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  USHORT v4; // ax
  WCHAR *v6; // rcx
  char v7; // bl
  USHORT v8; // dx
  UNICODE_STRING ConstantNameB; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+30h] [rbp-18h] BYREF

  v4 = 2 * *(unsigned __int8 *)(a2 + 64);
  ConstantNameA.MaximumLength = v4;
  v6 = (WCHAR *)(a2 + 66);
  ConstantNameA.Length = v4;
  v7 = 0;
  v8 = 2 * *(unsigned __int8 *)(a3 + 64);
  ConstantNameA.Buffer = v6;
  ConstantNameB.MaximumLength = v8;
  ConstantNameB.Length = v8;
  ConstantNameB.Buffer = (PWCH)(a3 + 66);
  if ( a4 )
    return FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a4, UpcaseTable);
  if ( v4 == v8 )
    return memcmp(v6, (const void *)(a3 + 66), v4) == 0;
  return v7;
}
