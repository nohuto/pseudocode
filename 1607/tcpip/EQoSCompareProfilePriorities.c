/*
 * XREFs of EQoSCompareProfilePriorities @ 0x1C0156474
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C0151CDC (EQoSCompareNetPolicyPriority.c)
 *     EQoSCompareUrlPolicyPriority @ 0x1C0151DF8 (EQoSCompareUrlPolicyPriority.c)
 * Callees:
 *     EQoSpCountNonWildcardMaxRateTuples @ 0x1C0156780 (EQoSpCountNonWildcardMaxRateTuples.c)
 */

__int64 __fastcall EQoSCompareProfilePriorities(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  unsigned __int64 *v11; // rcx
  unsigned __int64 *v12; // r9
  unsigned __int16 v13; // r10
  unsigned __int64 v14; // rax

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 == -1LL )
  {
    if ( *(_QWORD *)(a2 + 56) != -1LL )
      return 2LL;
  }
  else if ( *(_QWORD *)(a2 + 56) == -1LL )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(a2 + 56);
  if ( v2 < v6 )
    return 0LL;
  if ( v2 > v6 )
    return 2LL;
  v7 = *(_DWORD *)(a1 + 48);
  if ( v7 == -1 )
  {
    if ( *(_DWORD *)(a2 + 48) != -1 )
      return 2LL;
  }
  else if ( *(_DWORD *)(a2 + 48) == -1 )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)(a2 + 48);
  if ( v7 < v8 )
    return 0LL;
  if ( v7 > v8 )
    return 2LL;
  EQoSpCountNonWildcardMaxRateTuples(a1 + 64);
  v10 = EQoSpCountNonWildcardMaxRateTuples(v9 + 64);
  if ( v13 > v10 )
    return 0LL;
  if ( v13 < v10 )
    return 2LL;
  v14 = *v12;
  if ( *v12 != -1LL )
  {
    if ( *v11 != -1LL )
      goto LABEL_21;
    return 0LL;
  }
  if ( *v11 != -1LL )
    return 2LL;
LABEL_21:
  if ( *v11 > v14 )
    return 0LL;
  return (unsigned int)(*v11 < v14) + 1;
}
