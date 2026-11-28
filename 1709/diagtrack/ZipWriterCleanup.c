/*
 * XREFs of ZipWriterCleanup @ 0x1801B180C
 * Callers:
 *     CreateZipFromDirectory @ 0x1801511C4 (CreateZipFromDirectory.c)
 * Callees:
 *     Free @ 0x1801B1C88 (Free_ea_1801B1C88.c)
 */

__int64 __fastcall ZipWriterCleanup(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = *(_QWORD **)(a1 + 40);
    if ( v1 )
    {
      do
      {
        v3 = (_QWORD *)*v1;
        Free(v1[1], v1[2]);
        result = Free(a1, v1);
        v1 = v3;
      }
      while ( v3 );
    }
  }
  return result;
}
