/*
 * XREFs of NtOfsCollateSid @ 0x1C014A200
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 */

__int64 __fastcall NtOfsCollateSid(const void **a1, int *a2)
{
  unsigned int v2; // esi
  BOOL v5; // eax
  size_t v6; // r8
  int v7; // eax

  v2 = *a2;
  if ( *(_DWORD *)a1 < (unsigned int)*a2 )
    v2 = *(_DWORD *)a1;
  v5 = EvaluateCurrentState((_DWORD **)&g_Feature_2126479673_62714113_FeatureDescriptorDetails);
  v6 = v2;
  if ( !v5 )
    v6 = *(unsigned int *)a1;
  v7 = memcmp(a1[1], *((const void **)a2 + 1), v6);
  if ( v7 > 0 )
    return 1LL;
  if ( v7 < 0 )
    return 0xFFFFFFFFLL;
  if ( !EvaluateCurrentState((_DWORD **)&g_Feature_2126479673_62714113_FeatureDescriptorDetails) )
    return 0LL;
  if ( *(_DWORD *)a1 > (unsigned int)*a2 )
    return 1LL;
  if ( *(_DWORD *)a1 < (unsigned int)*a2 )
    return 0xFFFFFFFFLL;
  else
    return 0LL;
}
