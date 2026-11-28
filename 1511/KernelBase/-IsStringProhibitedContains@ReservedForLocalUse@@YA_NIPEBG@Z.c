/*
 * XREFs of ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180031920
 * Callers:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180031130 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x1800319C0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     CompareStringOrdinalCounted @ 0x180032010 (CompareStringOrdinalCounted.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibitedContains(
        ReservedForLocalUse *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  int v8; // eax

  if ( (unsigned int)this < 5 )
    return 0;
  v4 = 0LL;
  v5 = (_DWORD)this - 5;
  while ( 1 )
  {
    v6 = a2 + 2 * v4;
    v7 = *(_QWORD *)v6 - *(_QWORD *)L".xn--";
    if ( !v7 )
      v7 = *(unsigned __int16 *)(v6 + 8) - (unsigned __int64)aXn_0[4];
    if ( !v7 )
      break;
    if ( v6 )
    {
      v8 = CompareStringOrdinalCounted((LPCWCH)v6, 5, L".xn--", 5, 1);
    }
    else
    {
      SetLastError_0(0x57u);
      v8 = 0;
    }
    if ( v8 == 2 )
      break;
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 > v5 )
      return 0;
  }
  return 1;
}
