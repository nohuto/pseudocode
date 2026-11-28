/*
 * XREFs of EfsSameContext @ 0x1C01F08DC
 * Callers:
 *     SetEfsData @ 0x1C01F13D4 (SetEfsData.c)
 * Callees:
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 */

char __fastcall EfsSameContext(int *a1, int *a2)
{
  _DWORD *v2; // r10
  int v5; // r8d
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // ecx

  v2 = 0LL;
  if ( a1 == a2 )
    return 1;
  v5 = a1[1];
  if ( v5 != a2[1] )
    return 0;
  v6 = a1[6];
  if ( v6 != a2[6] )
    return 0;
  if ( ((v5 - 26126) & 0xFFFFFFFD) == 0 )
  {
    v2 = a1 + 14;
    if ( a1[14] != a2[14] )
      return 0;
  }
  if ( v6 != 1 )
  {
    v7 = *((_QWORD *)a1 + 4) - *((_QWORD *)a2 + 4);
    if ( !v7 )
      v7 = *((_QWORD *)a1 + 5) - *((_QWORD *)a2 + 5);
    if ( v7 )
      return 0;
  }
  if ( ((v5 - 26126) & 0xFFFFFFFD) == 0 && *v2 == 1 )
    return EfsSameAesKeyBlob((__int64)(a1 + 14), (__int64)(a2 + 14), v5);
  v8 = *a2;
  if ( *a1 < (unsigned int)*a2 )
    v8 = *a1;
  return memcmp(a1 + 14, a2 + 14, (unsigned int)(v8 - 63)) == 0;
}
