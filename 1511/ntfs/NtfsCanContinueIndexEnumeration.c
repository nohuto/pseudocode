/*
 * XREFs of NtfsCanContinueIndexEnumeration @ 0x1C01AAF04
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsInvalidateLookupStackBoundsTarget @ 0x1C003DE70 (NtfsInvalidateLookupStackBoundsTarget.c)
 */

char __fastcall NtfsCanContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // si
  void **i; // rbx
  void **v6; // rdx
  void *v7; // rcx
  void **v8; // r8

  v3 = *(_QWORD *)(a2 + 136);
  v4 = 1;
  if ( *(_DWORD *)(v3 + 312) == *(_DWORD *)(a3 + 652) )
  {
    for ( i = *(void ***)(v3 + 96); ; i += 8 )
    {
      v8 = *(void ***)(v3 + 304);
      if ( i > v8 )
        return v4;
      v6 = *(void ***)(v3 + 96);
      if ( i == v6 )
        goto LABEL_7;
      if ( !*i )
        continue;
      if ( i == v6 )
      {
LABEL_7:
        if ( !*(_QWORD *)(v3 + 16) )
          continue;
        if ( i == v6 )
          goto LABEL_10;
      }
      if ( i[5] == *((void **)i[1] + 1) )
        continue;
      if ( i == v6 )
      {
LABEL_10:
        if ( i[5] == *(void **)(*(_QWORD *)(v3 + 8) + 8LL) )
          continue;
        if ( i == v6 )
          return 0;
      }
      if ( i == v8 )
        return 0;
      v7 = *i;
      if ( *i )
      {
        CcUnpinData(v7);
        *i = 0LL;
      }
      NtfsInvalidateLookupStackBoundsTarget((__int64)v7, v3, (__int64)i);
    }
  }
  return 0;
}
