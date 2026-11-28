/*
 * XREFs of PmRemoveIds @ 0x1C001AB40
 * Callers:
 *     PmRemoveHelper @ 0x1C000CA30 (PmRemoveHelper.c)
 *     PmValidateIds @ 0x1C001A9DC (PmValidateIds.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmRemoveIds(__int64 a1)
{
  __int64 v2; // rdi
  __int64 **v3; // rax
  __int64 *v4; // rdx
  __int64 *v5; // rcx
  __int64 **v6; // rbx
  __int64 *v7; // rdx
  __int64 *v8; // rax

  v2 = *((_QWORD *)PmControlObject + 8);
  KeWaitForSingleObject((PVOID)(v2 + 112), Executive, 0, 0, 0LL);
  v3 = (__int64 **)(a1 + 616);
  if ( *v3 != (__int64 *)v3 )
  {
    v4 = *v3;
    if ( (__int64 **)(*v3)[1] != v3 || (v5 = (__int64 *)*v4, *(__int64 **)(*v4 + 8) != v4) )
      __fastfail(3u);
    *v3 = v5;
    v5[1] = (__int64)v3;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 208), v4);
  }
  v6 = (__int64 **)(a1 + 632);
  while ( *v6 != (__int64 *)v6 )
  {
    v7 = *v6;
    if ( (__int64 **)(*v6)[1] != v6 || (v8 = (__int64 *)*v7, *(__int64 **)(*v7 + 8) != v7) )
      __fastfail(3u);
    *v6 = v8;
    v8[1] = (__int64)v6;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 312), v7);
  }
  KeReleaseMutex((PRKMUTEX)(v2 + 112), 0);
  return 0LL;
}
