/*
 * XREFs of EQoSCompareProfilePriorities @ 0x1C0158ACC
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C0151638 (EQoSCompareNetPolicyPriority.c)
 *     EQoSCompareUrlPolicyPriority @ 0x1C0151758 (EQoSCompareUrlPolicyPriority.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSCompareProfilePriorities(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // r11
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // dx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx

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
  HIBYTE(v9) = 0;
  v10 = (*(_QWORD *)(a1 + 64) != -1LL) + 1;
  if ( *(_QWORD *)(a1 + 72) == -1LL )
    v10 = *(_QWORD *)(a1 + 64) != -1LL;
  v11 = v10 + 1;
  if ( *(_QWORD *)(a1 + 80) == -1LL )
    v11 = v10;
  LOBYTE(v9) = *(_QWORD *)(a2 + 64) != -1LL;
  v12 = v9 + 1;
  if ( *(_QWORD *)(a2 + 72) == -1LL )
    v12 = v9;
  v13 = v12 + 1;
  if ( *(_QWORD *)(a2 + 80) == -1LL )
    v13 = v12;
  if ( v11 > v13 )
    return 0LL;
  if ( v11 < v13 )
    return 2LL;
  v14 = *(_QWORD *)(a1 + 64);
  if ( v14 != -1LL )
  {
    if ( *(_QWORD *)(a2 + 64) != -1LL )
      goto LABEL_29;
    return 0LL;
  }
  if ( *(_QWORD *)(a2 + 64) != -1LL )
    return 2LL;
LABEL_29:
  v15 = *(_QWORD *)(a2 + 64);
  if ( v15 > v14 )
    return 0LL;
  return (unsigned int)(v15 < v14) + 1;
}
