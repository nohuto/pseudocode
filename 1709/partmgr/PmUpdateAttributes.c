/*
 * XREFs of PmUpdateAttributes @ 0x1C001AC20
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00026D0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C00030CC (PmGetSnapshotData.c)
 *     PmSetDiskAttributes @ 0x1C00058F0 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 */

__int64 __fastcall PmUpdateAttributes(__int64 a1, __int64 a2)
{
  void *v2; // rdi
  __int64 v5; // r12
  void **v6; // rdx
  void **v7; // rcx
  int v8; // eax
  bool v9; // zf
  __int64 v10; // rbx
  int v11; // ecx
  int SnapshotData; // r14d
  void ***v14; // rax
  void **v15; // rdx
  unsigned int v16; // [rsp+20h] [rbp-40h] BYREF
  _DWORD *v17; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v19 = 0LL;
  v6 = (void **)(*((_QWORD *)PmControlObject + 8) + 184LL);
  v7 = (void **)*v6;
  if ( *v6 == v6 )
  {
LABEL_10:
    v10 = 0LL;
    goto LABEL_11;
  }
  while ( 1 )
  {
    v8 = *((_DWORD *)v7 + 4);
    if ( v8 == *(_DWORD *)a2 )
    {
      if ( v8 )
      {
        if ( v8 != 1 || *(void **)((char *)v7 + 20) != *(void **)(a2 + 8) )
          goto LABEL_9;
        v9 = *(void **)((char *)v7 + 28) == *(void **)(a2 + 16);
      }
      else
      {
        v9 = *((_DWORD *)v7 + 5) == *(_DWORD *)(a2 + 8);
      }
      if ( v9 )
        break;
    }
LABEL_9:
    v7 = (void **)*v7;
    if ( v7 == v6 )
      goto LABEL_10;
  }
  v14 = (void ***)*v7;
  v5 = *((unsigned int *)v7 + 9);
  v19 = v5;
  if ( v14[1] != v7 || (v15 = (void **)v7[1], *v15 != v7) )
    __fastfail(3u);
  *v15 = v14;
  v14[1] = v15;
  ExFreePoolWithTag(v7, 0);
  v10 = -1LL;
LABEL_11:
  v20 = v10;
  if ( (*(_BYTE *)(a1 + 604) || *(_DWORD *)(a1 + 592) || *(_DWORD *)(a1 + 596) || *(_DWORD *)(a1 + 600))
    && ((*(_BYTE *)(a1 + 528) & 3) != 0 || (v19 & 3) != 0) )
  {
    v5 = (unsigned int)v5 & 0xFFFFFFFC;
    v10 |= 3uLL;
    v19 = v5;
    v20 = v10;
  }
  v11 = 0;
  SnapshotData = 0;
  if ( (*(_DWORD *)(a1 + 528) & 1) != 0 || (v19 & 1) != 0 )
  {
LABEL_23:
    if ( v10 )
    {
      LODWORD(v18) = 40;
      BYTE4(v18) = 1;
      SnapshotData = PmSetDiskAttributes(a1, (__int64)&v18, v11);
    }
  }
  else
  {
    SnapshotData = PmGetSnapshotData(a1, a2, &v17, &v16);
    if ( SnapshotData >= 0 )
    {
      v11 = 0;
      v2 = v17;
      if ( v17[5] == 1 )
      {
        *(_BYTE *)(a1 + 604) = 0;
        v10 |= 1uLL;
        v19 = v5 | 1;
        v20 = v10;
        v11 = 3;
      }
      goto LABEL_23;
    }
    v2 = v17;
  }
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  return (unsigned int)SnapshotData;
}
