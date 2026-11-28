/*
 * XREFs of sub_1805C5E7C @ 0x1805C5E7C
 * Callers:
 *     sub_1805C6034 @ 0x1805C6034 (sub_1805C6034.c)
 *     sub_1805C6144 @ 0x1805C6144 (sub_1805C6144.c)
 *     sub_1805C620C @ 0x1805C620C (sub_1805C620C.c)
 * Callees:
 *     sub_1805C5FA0 @ 0x1805C5FA0 (sub_1805C5FA0.c)
 */

__int64 __fastcall sub_1805C5E7C(const FILETIME ****a1, FILETIME a2, __int64 a3)
{
  const FILETIME **v3; // rbx
  const FILETIME *v4; // rcx
  LONG v5; // eax
  FILETIME *v6; // rcx
  FILETIME v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]
  FILETIME FileTime2; // [rsp+48h] [rbp+10h] BYREF

  FileTime2 = a2;
  v8 = *(FILETIME *)a3;
  v9 = *(_BYTE *)(a3 + 8);
  v3 = **a1;
  if ( (unsigned __int8)sub_1805C5FA0(&v8) )
  {
    v4 = *v3;
    FileTime2 = v8;
    v5 = CompareFileTime(v4, &stru_1806401D8);
    v6 = (FILETIME *)*v3;
    if ( !v5 )
    {
LABEL_5:
      *v6 = FileTime2;
      return 1LL;
    }
    if ( CompareFileTime(v6, &FileTime2) > 0 )
    {
      v6 = (FILETIME *)*v3;
      goto LABEL_5;
    }
  }
  return 1LL;
}
