/*
 * XREFs of sub_1805C5FA0 @ 0x1805C5FA0
 * Callers:
 *     sub_1805C5E7C @ 0x1805C5E7C (sub_1805C5E7C.c)
 *     sub_1805C6034 @ 0x1805C6034 (sub_1805C6034.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805C5FA0(__int64 a1)
{
  LONG v2; // eax
  char v3; // dl
  FILETIME FileTime2; // [rsp+30h] [rbp+8h] BYREF

  FileTime2 = 0LL;
  v2 = CompareFileTime((const FILETIME *)a1, &FileTime2);
  v3 = 0;
  if ( v2 )
    return *(_BYTE *)(a1 + 8) == 0;
  return v3;
}
