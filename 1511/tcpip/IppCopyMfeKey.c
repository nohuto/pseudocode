/*
 * XREFs of IppCopyMfeKey @ 0x1C0161B8C
 * Callers:
 *     IppNotifyMfeChange @ 0x1C01627C8 (IppNotifyMfeChange.c)
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall IppCopyMfeKey(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  size_t v6; // rbp
  void *v7; // rcx
  const void *v8; // rdx

  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(v4 + 120);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  *a2 = *(_DWORD *)v4;
  v7 = a2 + 1;
  v8 = *(const void **)(a1 + 24);
  if ( (int *)v5 == &Ipv4Global )
  {
    memmove(v7, v8, (unsigned int)v6);
    memmove(a2 + 2, *(const void **)(a1 + 32), (unsigned int)v6);
    a2[3] = 8 * v6;
    return 16LL;
  }
  else
  {
    memmove(v7, v8, (unsigned int)v6);
    memmove(a2 + 5, *(const void **)(a1 + 32), v6);
    a2[9] = 8 * v6;
    return 40LL;
  }
}
