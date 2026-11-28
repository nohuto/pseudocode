/*
 * XREFs of sub_1804F904C @ 0x1804F904C
 * Callers:
 *     sub_1804F90A0 @ 0x1804F90A0 (sub_1804F90A0.c)
 *     sub_1804F953C @ 0x1804F953C (sub_1804F953C.c)
 * Callees:
 *     <none>
 */

LONG __fastcall sub_1804F904C(__int64 a1, const FILETIME *a2)
{
  LONG result; // eax
  FILETIME FileTime1; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    result = *(_DWORD *)(a1 + 64);
    if ( !result )
      break;
    FileTime1 = *(FILETIME *)(*(_QWORD *)(a1 + 56) + 8LL * (unsigned int)(result - 1));
    result = CompareFileTime(&FileTime1, a2);
    if ( result > 0 )
      break;
    --*(_DWORD *)(a1 + 64);
  }
  return result;
}
