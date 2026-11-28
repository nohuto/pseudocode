/*
 * XREFs of sub_1C003EB24 @ 0x1C003EB24
 * Callers:
 *     sub_1C003DE68 @ 0x1C003DE68 (sub_1C003DE68.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003A4CC @ 0x1C003A4CC (sub_1C003A4CC.c)
 *     sub_1C003A984 @ 0x1C003A984 (sub_1C003A984.c)
 *     sub_1C003DE44 @ 0x1C003DE44 (sub_1C003DE44.c)
 *     sub_1C003E030 @ 0x1C003E030 (sub_1C003E030.c)
 *     sub_1C003F028 @ 0x1C003F028 (sub_1C003F028.c)
 *     sub_1C003F28C @ 0x1C003F28C (sub_1C003F28C.c)
 *     sub_1C003F424 @ 0x1C003F424 (sub_1C003F424.c)
 *     sub_1C003F4F0 @ 0x1C003F4F0 (sub_1C003F4F0.c)
 *     sub_1C003F604 @ 0x1C003F604 (sub_1C003F604.c)
 *     sub_1C003F69C @ 0x1C003F69C (sub_1C003F69C.c)
 *     sub_1C003F824 @ 0x1C003F824 (sub_1C003F824.c)
 *     sub_1C003F918 @ 0x1C003F918 (sub_1C003F918.c)
 *     sub_1C003F9E8 @ 0x1C003F9E8 (sub_1C003F9E8.c)
 *     sub_1C003FDE8 @ 0x1C003FDE8 (sub_1C003FDE8.c)
 *     sub_1C003FEAC @ 0x1C003FEAC (sub_1C003FEAC.c)
 */

__int64 __fastcall sub_1C003EB24(__int64 a1, __int64 a2, _DWORD *a3)
{
  int *v3; // r15
  __int64 v5; // rbx
  _QWORD *v7; // r12
  unsigned int *v8; // rbp
  size_t v9; // rdi
  __int64 v10; // r14
  unsigned int v11; // r13d
  __int64 *PoolWithTag; // rax
  __int64 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // ebp
  _DWORD *v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // rdx
  int v35; // r8d
  int *v37; // [rsp+20h] [rbp-58h]
  int *v38; // [rsp+28h] [rbp-50h]
  char v39; // [rsp+80h] [rbp+8h]
  __int64 *v40; // [rsp+88h] [rbp+10h]
  void *_Src; // [rsp+98h] [rbp+20h]

  v3 = *(int **)(a1 + 64);
  v5 = *(_QWORD *)(a2 + 184);
  v7 = 0LL;
  sub_1C0014520((ULONG_PTR)v3, *v3, 0x4F444648u);
  v8 = *(unsigned int **)(a2 + 24);
  v9 = *(unsigned int *)(v5 + 16);
  v10 = *(unsigned int *)(v5 + 8);
  _Src = v8;
  v11 = v10;
  if ( (unsigned int)v9 > (unsigned int)v10 )
    v11 = *(_DWORD *)(v5 + 16);
  if ( v11 )
  {
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x70627375u);
    v13 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_9;
    sub_1C0023700(PoolWithTag, 0LL, v11);
  }
  else
  {
    v13 = 0LL;
  }
  v40 = v13;
  if ( v13 )
  {
    v39 = 1;
    memmove(v13, v8, v9);
    goto LABEL_10;
  }
LABEL_9:
  v13 = (__int64 *)v8;
  v39 = 0;
  v40 = (__int64 *)v8;
LABEL_10:
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v13 = v40;
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 1129269621;
    *(_QWORD *)(v15 + 8) = v8;
    *(_QWORD *)(v15 + 16) = v9;
    *(_QWORD *)(v15 + 24) = v10;
  }
  if ( (_DWORD)v9 != (_DWORD)v10 )
  {
    v16 = -1073741811;
    goto LABEL_71;
  }
  if ( (unsigned int)v9 < 0x10 )
  {
    v16 = -1073741789;
    goto LABEL_71;
  }
  v16 = 0;
  v38 = (int *)v13 + 3;
  v17 = (_DWORD *)v13 + 1;
  *((_DWORD *)v13 + 1) = 0;
  *((_DWORD *)v13 + 3) = 16;
  *a3 = 16;
  v37 = (int *)(v13 + 1);
  if ( *((_DWORD *)v13 + 2) != (_DWORD)v9 )
  {
    *v17 = 4;
    goto LABEL_71;
  }
  v7 = sub_1C001CA8C(a1, 2);
  if ( *(_DWORD *)v13 > 8u || (v18 = 436, !_bittest(&v18, *(_DWORD *)v13)) )
  {
    if ( (v3[333] & 2) != 0 )
    {
      *v17 = 3;
      v16 = -1073741823;
      goto LABEL_71;
    }
  }
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v13 = v40;
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1382183797;
    v21 = *(unsigned int *)v40;
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_QWORD *)(v20 + 8) = v21;
    *(_QWORD *)(v20 + 16) = v40;
  }
  v22 = *(_DWORD *)v13;
  if ( *(_DWORD *)v13 > 8u )
  {
    v29 = v22 - 10;
    if ( !v29 )
    {
      if ( sub_1C003DE44(v13, 4) )
        sub_1C003FDE8(a1, v34, v13, v13 + 2);
      goto LABEL_68;
    }
    v30 = v29 - 268435447;
    if ( !v30 )
    {
      if ( sub_1C003DE44(v13, 32) )
        sub_1C003FEAC(a1, v13, v13 + 2);
      goto LABEL_68;
    }
    v31 = v30 - 0x10000000;
    if ( !v31 )
    {
      if ( sub_1C003DE44(v13, 4) )
        sub_1C003F9E8(a1, v7, v13, v13 + 2);
      goto LABEL_68;
    }
    v32 = v31 - 4;
    if ( !v32 )
    {
      if ( sub_1C003DE44(v13, 6) )
        sub_1C003A984(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_68;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      if ( sub_1C003DE44(v13, 6) )
        sub_1C003A4CC(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_68;
    }
    if ( v33 == 1 )
    {
      if ( sub_1C003DE44(v13, 4) )
        sub_1C003E030(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_68;
    }
  }
  else
  {
    if ( v22 == 8 )
    {
      if ( sub_1C003DE44(v13, 16) )
        sub_1C003F604(a1, v13, v13 + 2);
      goto LABEL_68;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      if ( sub_1C003DE44(v13, 24) )
        sub_1C003F424(a1, v13, v13 + 2);
      goto LABEL_68;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      if ( sub_1C003DE44(v13, 6) )
        sub_1C003F4F0(a1, v13, v13 + 2);
      goto LABEL_68;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      if ( sub_1C003DE44(v13, 24) )
        sub_1C003F824(a1, v13, v13 + 2);
      goto LABEL_68;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      if ( sub_1C003DE44(v13, 34) )
        sub_1C003F918(a1, v13, v13 + 2);
      goto LABEL_68;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      if ( sub_1C003DE44(v13, 44) )
        sub_1C003F028(a1, v13, v13 + 2);
      goto LABEL_68;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      if ( sub_1C003DE44(v13, 56) )
        sub_1C003F28C(a1, v13, v13 + 2);
      goto LABEL_68;
    }
    if ( v28 == 1 )
    {
      if ( sub_1C003DE44(v13, 6) )
        sub_1C003F69C(a1, v13, v13 + 2);
      goto LABEL_68;
    }
  }
  *v17 = 2;
LABEL_68:
  v35 = *v37;
  if ( *v37 > (unsigned int)*v38 )
    v35 = *v38;
  *a3 = v35;
LABEL_71:
  if ( v39 )
  {
    memmove(_Src, v13, v11);
    ExFreePoolWithTag(v13, 0x70627375u);
  }
  if ( v7 )
    sub_1C001C9EC(a1, v7, 2);
  return v16;
}
