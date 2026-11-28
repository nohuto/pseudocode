/*
 * XREFs of PmUpdateAttributes @ 0x1C0014680
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002E00 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0003730 (PmGetSnapshotData.c)
 *     PmSetDiskAttributes @ 0x1C0004280 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

__int64 __fastcall PmUpdateAttributes(__int64 a1, __int64 a2)
{
  int v2; // r14d
  PVOID v5; // rdi
  int v6; // ebx
  __int64 v7; // r12
  void **v8; // rcx
  void **v9; // r8
  __int64 v10; // rbp
  int SnapshotData; // eax
  int v13; // eax
  char *v14; // rdx
  void ***v15; // rcx
  void **v16; // rax
  PVOID P; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v19[5]; // [rsp+30h] [rbp-58h] BYREF

  v2 = 0;
  memset(v19, 0, sizeof(v19));
  v5 = 0LL;
  v18 = 0;
  v6 = -1073741275;
  P = 0LL;
  v7 = 0LL;
  v19[1] = 0LL;
  v8 = (void **)(*((_QWORD *)PmControlObject + 8) + 184LL);
  v9 = (void **)*v8;
  if ( *v8 == v8 )
    goto LABEL_2;
  while ( 1 )
  {
    v13 = *((_DWORD *)v9 + 4);
    if ( v13 != *(_DWORD *)a2 )
      goto LABEL_31;
    if ( v13 )
      break;
    if ( *((_DWORD *)v9 + 5) == *(_DWORD *)(a2 + 8) )
      goto LABEL_27;
LABEL_31:
    v9 = (void **)*v9;
    if ( v9 == v8 )
      goto LABEL_2;
  }
  if ( v13 != 1 )
    goto LABEL_31;
  v14 = *(char **)((char *)v9 + 20) - *(_QWORD *)(a2 + 8);
  if ( !v14 )
    v14 = *(char **)((char *)v9 + 28) - *(_QWORD *)(a2 + 16);
  if ( v14 )
    goto LABEL_31;
LABEL_27:
  v15 = (void ***)*v9;
  v6 = 0;
  v7 = *((unsigned int *)v9 + 9);
  v16 = (void **)v9[1];
  v19[1] = v7;
  if ( v15[1] != v9 || *v16 != v9 )
    __fastfail(3u);
  *v16 = v15;
  v15[1] = v16;
  ExFreePoolWithTag(v9, 0);
LABEL_2:
  if ( v6 >= 0 )
  {
    v10 = -1LL;
    v19[2] = -1LL;
  }
  else
  {
    v10 = 0LL;
    v19[2] = 0LL;
    v6 = 0;
  }
  if ( (*(_BYTE *)(a1 + 292) || *(_DWORD *)(a1 + 280) || *(_DWORD *)(a1 + 284) || *(_DWORD *)(a1 + 288))
    && ((*(_BYTE *)(a1 + 184) & 3) != 0 || (v19[1] & 3) != 0) )
  {
    v7 = (unsigned int)v7 & 0xFFFFFFFC;
    v10 |= 3uLL;
    v19[1] = v7;
    v19[2] = v10;
  }
  if ( (*(_BYTE *)(a1 + 184) & 1) != 0 || (v19[1] & 1) != 0 )
  {
LABEL_12:
    if ( v10 )
    {
      LODWORD(v19[0]) = 40;
      BYTE4(v19[0]) = 1;
      v6 = PmSetDiskAttributes(a1, (__int64)v19, v2);
    }
  }
  else
  {
    SnapshotData = PmGetSnapshotData(a1, a2, &P, &v18);
    v5 = P;
    v6 = SnapshotData;
    if ( SnapshotData >= 0 )
    {
      if ( *((_DWORD *)P + 5) == 1 )
      {
        *(_BYTE *)(a1 + 292) = 0;
        v10 |= 1uLL;
        v19[1] = v7 | 1;
        v19[2] = v10;
        v2 = 3;
      }
      goto LABEL_12;
    }
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return (unsigned int)v6;
}
