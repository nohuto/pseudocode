/*
 * XREFs of PmUpdateAttributes @ 0x1C0018570
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00011F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0001B90 (PmGetSnapshotData.c)
 *     PmSetDiskAttributes @ 0x1C00059F4 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PmUpdateAttributes(__int64 a1, __int64 a2)
{
  PVOID v4; // rdi
  int SnapshotData; // ebx
  __int64 v6; // r15
  void **v7; // rcx
  void **v8; // r8
  __int64 v9; // rbp
  int v10; // ecx
  int v12; // eax
  char *v13; // rdx
  void ***v14; // rcx
  void **v15; // rax
  unsigned int v16; // [rsp+20h] [rbp-68h] BYREF
  PVOID P; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v18[5]; // [rsp+30h] [rbp-58h] BYREF

  memset(v18, 0, sizeof(v18));
  v4 = 0LL;
  v16 = 0;
  SnapshotData = -1073741275;
  P = 0LL;
  v6 = 0LL;
  v18[1] = 0LL;
  v7 = (void **)(*((_QWORD *)PmControlObject + 8) + 184LL);
  v8 = (void **)*v7;
  if ( *v7 == v7 )
    goto LABEL_2;
  while ( 1 )
  {
    v12 = *((_DWORD *)v8 + 4);
    if ( v12 != *(_DWORD *)a2 )
      goto LABEL_33;
    if ( v12 )
      break;
    if ( *((_DWORD *)v8 + 5) == *(_DWORD *)(a2 + 8) )
      goto LABEL_29;
LABEL_33:
    v8 = (void **)*v8;
    if ( v8 == v7 )
      goto LABEL_2;
  }
  if ( v12 != 1 )
    goto LABEL_33;
  v13 = *(char **)((char *)v8 + 20) - *(_QWORD *)(a2 + 8);
  if ( !v13 )
    v13 = *(char **)((char *)v8 + 28) - *(_QWORD *)(a2 + 16);
  if ( v13 )
    goto LABEL_33;
LABEL_29:
  v14 = (void ***)*v8;
  SnapshotData = 0;
  v6 = *((unsigned int *)v8 + 9);
  v15 = (void **)v8[1];
  v18[1] = v6;
  if ( v14[1] != v8 || *v15 != v8 )
    __fastfail(3u);
  *v15 = v14;
  v14[1] = v15;
  ExFreePoolWithTag(v8, 0);
LABEL_2:
  if ( SnapshotData >= 0 )
  {
    v9 = -1LL;
    v18[2] = -1LL;
  }
  else
  {
    v9 = 0LL;
    v18[2] = 0LL;
    SnapshotData = 0;
  }
  if ( (*(_BYTE *)(a1 + 580) || *(_DWORD *)(a1 + 568) || *(_DWORD *)(a1 + 572) || *(_DWORD *)(a1 + 576))
    && ((*(_BYTE *)(a1 + 504) & 3) != 0 || (v18[1] & 3) != 0) )
  {
    v6 = (unsigned int)v6 & 0xFFFFFFFC;
    v9 |= 3uLL;
    v18[1] = v6;
    v18[2] = v9;
  }
  if ( (*(_BYTE *)(a1 + 504) & 1) != 0 )
  {
    v10 = 0;
    goto LABEL_12;
  }
  if ( (v18[1] & 1) != 0 )
  {
    v10 = 0;
    goto LABEL_12;
  }
  SnapshotData = PmGetSnapshotData(a1, a2, &P, &v16);
  if ( SnapshotData < 0 )
  {
    v4 = P;
  }
  else
  {
    v10 = 0;
    v4 = P;
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *(_BYTE *)(a1 + 580) = 0;
      v9 |= 1uLL;
      v18[1] = v6 | 1;
      v18[2] = v9;
      v10 = 3;
    }
LABEL_12:
    if ( v9 )
    {
      LODWORD(v18[0]) = 40;
      BYTE4(v18[0]) = 1;
      SnapshotData = PmSetDiskAttributes(a1, (__int64)v18, v10);
    }
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)SnapshotData;
}
