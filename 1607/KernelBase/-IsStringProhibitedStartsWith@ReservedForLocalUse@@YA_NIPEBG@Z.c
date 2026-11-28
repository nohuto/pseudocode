/*
 * XREFs of ?IsStringProhibitedStartsWith@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013B50
 * Callers:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013628 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x180014440 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x180014BB0 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibitedStartsWith(
        ReservedForLocalUse *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // esi
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  const WCHAR *v7; // rax
  const WCHAR *v8; // rcx
  int v9; // eax

  v4 = (unsigned int)this;
  v5 = 0LL;
  while ( 1 )
  {
    v6 = *(unsigned int *)((char *)&unk_180107300 + v5);
    if ( v4 >= (unsigned int)v6 )
      break;
LABEL_9:
    v5 += 16LL;
    if ( v5 >= 0x170 )
      return 0;
  }
  v7 = *(const WCHAR **)((char *)&unk_180107300 + v5 + 8);
  v8 = a2;
  if ( !(_DWORD)v6 )
  {
    v8 = &Class;
    v7 = &Class;
    goto LABEL_7;
  }
  if ( !a2 || !v7 )
    goto LABEL_15;
  if ( (int)v6 >= 0 )
  {
LABEL_7:
    v9 = CompareStringOrdinalCounted(v8, v6, v7, (unsigned int)v6, 1);
    goto LABEL_8;
  }
  if ( (_DWORD)v6 == -1 )
  {
    v9 = CompareStringOrdinalNullTerminated(a2, *(_QWORD *)((char *)&unk_180107300 + v5 + 8), 1LL);
  }
  else
  {
LABEL_15:
    SetLastError_0(0x57u);
    v9 = 0;
  }
LABEL_8:
  if ( v9 != 2 )
    goto LABEL_9;
  return 1;
}
