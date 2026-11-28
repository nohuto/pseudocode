/*
 * XREFs of PmUpdateAttributes @ 0x1C0016C2C
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002B04 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0003384 (PmGetSnapshotData.c)
 *     PmSetDiskAttributes @ 0x1C00042B0 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memset @ 0x1C0006100 (memset.c)
 */

__int64 __fastcall PmUpdateAttributes(__int64 a1, __int64 a2)
{
  int v4; // r13d
  PVOID v5; // r15
  __int64 v6; // r14
  int v7; // esi
  void **v8; // r8
  void **v9; // rcx
  __int64 v10; // rbx
  int SnapshotData; // eax
  int v13; // eax
  char *v14; // rdx
  bool v15; // zf
  void ***v16; // rdx
  void **v17; // rax
  unsigned int v18; // [rsp+20h] [rbp-40h] BYREF
  PVOID P; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v20[5]; // [rsp+30h] [rbp-30h] BYREF

  memset(v20, 0, sizeof(v20));
  v4 = 0;
  v18 = 0;
  v5 = 0LL;
  v6 = 0LL;
  P = 0LL;
  v20[1] = 0LL;
  v7 = -1073741275;
  v8 = (void **)(*((_QWORD *)PmControlObject + 8) + 184LL);
  v9 = (void **)*v8;
  if ( *v8 == v8 )
    goto LABEL_2;
  while ( 1 )
  {
    v13 = *((_DWORD *)v9 + 4);
    if ( v13 == *(_DWORD *)a2 )
    {
      if ( !v13 )
      {
        v15 = *((_DWORD *)v9 + 5) == *(_DWORD *)(a2 + 8);
        goto LABEL_28;
      }
      if ( v13 == 1 )
        break;
    }
LABEL_32:
    v9 = (void **)*v9;
    if ( v9 == v8 )
      goto LABEL_2;
  }
  v14 = *(char **)((char *)v9 + 20) - *(_QWORD *)(a2 + 8);
  if ( !v14 )
    v14 = *(char **)((char *)v9 + 28) - *(_QWORD *)(a2 + 16);
  v15 = v14 == 0LL;
LABEL_28:
  if ( !v15 )
    goto LABEL_32;
  v16 = (void ***)*v9;
  v7 = 0;
  v6 = *((unsigned int *)v9 + 9);
  v17 = (void **)v9[1];
  v20[1] = v6;
  if ( v16[1] != v9 || *v17 != v9 )
    __fastfail(3u);
  *v17 = v16;
  v16[1] = v17;
  ExFreePoolWithTag(v9, 0);
LABEL_2:
  if ( v7 >= 0 )
  {
    v10 = -1LL;
  }
  else
  {
    v10 = 0LL;
    v7 = 0;
  }
  v20[2] = v10;
  if ( (*(_BYTE *)(a1 + 340) || *(_DWORD *)(a1 + 328) || *(_DWORD *)(a1 + 332) || *(_DWORD *)(a1 + 336))
    && ((*(_BYTE *)(a1 + 264) & 3) != 0 || (v20[1] & 3) != 0) )
  {
    v6 = (unsigned int)v6 & 0xFFFFFFFC;
    v10 |= 3uLL;
    v20[1] = v6;
    v20[2] = v10;
  }
  if ( (*(_BYTE *)(a1 + 264) & 1) != 0 || (v20[1] & 1) != 0 )
  {
LABEL_12:
    if ( v10 )
    {
      LODWORD(v20[0]) = 40;
      BYTE4(v20[0]) = 1;
      v7 = PmSetDiskAttributes(a1, (__int64)v20, v4);
    }
  }
  else
  {
    SnapshotData = PmGetSnapshotData(a1, a2, &P, &v18);
    v5 = P;
    v7 = SnapshotData;
    if ( SnapshotData >= 0 )
    {
      if ( *((_DWORD *)P + 5) == 1 )
      {
        *(_BYTE *)(a1 + 340) = 0;
        v10 |= 1uLL;
        v20[1] = v6 | 1;
        v20[2] = v10;
        v4 = 3;
      }
      goto LABEL_12;
    }
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return (unsigned int)v7;
}
