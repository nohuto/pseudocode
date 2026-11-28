/*
 * XREFs of EfsSameContext @ 0x1C0222810
 * Callers:
 *     EfsVerifyEfsAndSetKeyBlobIfRequired @ 0x1C0222A14 (EfsVerifyEfsAndSetKeyBlobIfRequired.c)
 *     SetEfsData @ 0x1C0223D44 (SetEfsData.c)
 * Callees:
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     EfsSameAesKeyBlob @ 0x1C02226B4 (EfsSameAesKeyBlob.c)
 */

char __fastcall EfsSameContext(int *a1, int *a2)
{
  __int64 v3; // r11
  int v4; // ecx
  __int64 v5; // rbx
  int v7; // r8d
  int v8; // eax
  char v9; // di
  __int64 v10; // r10
  int v11; // ecx
  const void *v12; // rdx
  size_t v13; // r8
  const void *v14; // rcx
  int v15; // ecx

  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  if ( a1 == a2 )
    return 1;
  v7 = a1[1];
  if ( v7 != a2[1] )
    return 0;
  v8 = a1[6];
  if ( v8 != a2[6] )
    return 0;
  if ( v7 == 26126 || v7 == 26128 || v7 == 536897040 || v7 == 1073767952 )
  {
    v3 = (__int64)(a1 + 14);
    v9 = 1;
    v4 = a1[14];
    v5 = (__int64)(a2 + 14);
    if ( v4 != a2[14] )
      return 0;
  }
  else
  {
    v9 = 0;
  }
  if ( v8 != 1 )
  {
    v10 = *((_QWORD *)a1 + 4) - *((_QWORD *)a2 + 4);
    if ( !v10 )
      v10 = *((_QWORD *)a1 + 5) - *((_QWORD *)a2 + 5);
    if ( v10 )
      return 0;
  }
  if ( !v9 )
    goto LABEL_22;
  v11 = v4 - 1;
  if ( !v11 )
    return EfsSameAesKeyBlob(v3, v5, v7);
  if ( v11 != 2 )
  {
LABEL_22:
    v15 = *a2;
    if ( *a1 < (unsigned int)*a2 )
      v15 = *a1;
    v12 = a2 + 14;
    v13 = (unsigned int)(v15 - 63);
    v14 = a1 + 14;
    return memcmp(v14, v12, v13) == 0;
  }
  if ( *a1 != *a2 )
    return 0;
  v12 = (const void *)(v5 + 8);
  v13 = (unsigned int)(*a1 - 64);
  v14 = (const void *)(v3 + 8);
  return memcmp(v14, v12, v13) == 0;
}
