/*
 * XREFs of EfsSameContext @ 0x1C02135F4
 * Callers:
 *     SetEfsData @ 0x1C02141D4 (SetEfsData.c)
 * Callees:
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     EfsSameAesKeyBlob @ 0x1C0213498 (EfsSameAesKeyBlob.c)
 */

char __fastcall EfsSameContext(__int64 a1, __int64 a2)
{
  __int64 v3; // r11
  __int64 v4; // rdi
  int v5; // ecx
  int v7; // r8d
  int v8; // eax
  char v9; // si
  __int64 v10; // r10
  int v11; // ecx
  const void *v12; // rdx
  size_t v13; // r8
  const void *v14; // rcx
  int *v15; // rcx
  int v16; // r8d

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  if ( a1 == a2 )
    return 1;
  v7 = *(_DWORD *)(a1 + 4);
  if ( v7 != *(_DWORD *)(a2 + 4) )
    return 0;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 != *(_DWORD *)(a2 + 24) )
    return 0;
  if ( v7 == 26126 || v7 == 26128 || v7 == 536897040 || v7 == 1073767952 )
  {
    v3 = a1 + 56;
    v9 = 1;
    v5 = *(_DWORD *)(a1 + 56);
    v4 = a2 + 56;
    if ( v5 != *(_DWORD *)(a2 + 56) )
      return 0;
  }
  else
  {
    v9 = 0;
  }
  if ( v8 != 1 )
  {
    v10 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a2 + 32);
    if ( !v10 )
      v10 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a2 + 40);
    if ( v10 )
      return 0;
  }
  if ( !v9 )
    goto LABEL_22;
  v11 = v5 - 1;
  if ( !v11 )
    return EfsSameAesKeyBlob(v3, v4, v7);
  if ( v11 != 2 )
  {
LABEL_22:
    v15 = (int *)a2;
    if ( *(_DWORD *)a1 < *(_DWORD *)a2 )
      v15 = (int *)a1;
    v16 = *v15;
    v14 = (const void *)(a1 + 56);
    v13 = (unsigned int)(v16 - 63);
    v12 = (const void *)(a2 + 56);
    return memcmp(v14, v12, v13) == 0;
  }
  if ( *(_DWORD *)a1 != *(_DWORD *)a2 )
    return 0;
  v12 = (const void *)(v4 + 8);
  v13 = (unsigned int)(*(_DWORD *)a1 - 64);
  v14 = (const void *)(v3 + 8);
  return memcmp(v14, v12, v13) == 0;
}
