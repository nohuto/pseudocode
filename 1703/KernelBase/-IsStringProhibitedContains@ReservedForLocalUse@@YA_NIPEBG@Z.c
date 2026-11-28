/*
 * XREFs of ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x18001A2E0
 * Callers:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180019A38 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18001B090 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibitedContains(
        ReservedForLocalUse *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rdi
  unsigned int v5; // esi
  char v6; // bl
  __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // eax

  if ( (unsigned int)this < 5 )
    return 0;
  v4 = 0LL;
  v5 = (_DWORD)this - 5;
  v6 = 1;
  while ( 1 )
  {
    v7 = a2 + 2 * v4;
    v8 = *(_QWORD *)v7 - *(_QWORD *)L".xn--";
    if ( *(_QWORD *)v7 == *(_QWORD *)L".xn--" )
      v8 = *(unsigned __int16 *)(v7 + 8) - (unsigned __int64)aXn_0[4];
    if ( !v8 )
      break;
    if ( v7 )
    {
      v9 = CompareStringOrdinalCounted(a2 + 2 * v4, 5LL, L".xn--", 5LL, 1);
    }
    else
    {
      SetLastError_0(0x57u);
      v9 = 0;
    }
    if ( v9 == 2 )
      break;
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 > v5 )
      return 0;
  }
  return v6;
}
