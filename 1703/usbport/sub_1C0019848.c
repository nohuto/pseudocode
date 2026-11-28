/*
 * XREFs of sub_1C0019848 @ 0x1C0019848
 * Callers:
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     sub_1C00175A0 @ 0x1C00175A0 (sub_1C00175A0.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     sub_1C001D01C @ 0x1C001D01C (sub_1C001D01C.c)
 *     sub_1C001D074 @ 0x1C001D074 (sub_1C001D074.c)
 *     sub_1C001D0EC @ 0x1C001D0EC (sub_1C001D0EC.c)
 *     sub_1C001D27C @ 0x1C001D27C (sub_1C001D27C.c)
 *     sub_1C001D2A0 @ 0x1C001D2A0 (sub_1C001D2A0.c)
 *     sub_1C001D2D0 @ 0x1C001D2D0 (sub_1C001D2D0.c)
 *     sub_1C0022058 @ 0x1C0022058 (sub_1C0022058.c)
 *     sub_1C0022154 @ 0x1C0022154 (sub_1C0022154.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0019848(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // r12
  unsigned int v8; // ebx
  bool v10; // zf
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int8 v19; // al
  unsigned int v20; // r9d
  unsigned __int8 v21; // di
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rsi
  int v25; // edi
  char v26; // bl
  char v27; // al
  unsigned int v28; // edx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 *v33; // rdx
  unsigned int v34; // r8d
  __int64 *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  char v38[4]; // [rsp+40h] [rbp-30h] BYREF
  int v39; // [rsp+44h] [rbp-2Ch] BYREF
  bool v40; // [rsp+48h] [rbp-28h] BYREF
  char v41; // [rsp+49h] [rbp-27h]
  bool v42; // [rsp+4Ah] [rbp-26h]
  int v43; // [rsp+4Ch] [rbp-24h]
  int v44; // [rsp+50h] [rbp-20h]
  __int64 v45; // [rsp+58h] [rbp-18h] BYREF
  __int64 *v46; // [rsp+60h] [rbp-10h]
  KIRQL v47; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int8 v48; // [rsp+C0h] [rbp+50h]
  char v49; // [rsp+C8h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  *(_DWORD *)(a2 + 440) = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v46 = &v45;
  v45 = (__int64)&v45;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1463956065;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  sub_1C0017368(a1, &v47);
  v7 = (__int64 *)(a2 + 568);
  v8 = sub_1C00175A0(a1, a2, (_QWORD *)(a2 + 568), a2, 846549061);
  sub_1C0017330(a1, v47);
  if ( (v8 & 0xC0000000) != 0xC0000000 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
    {
      sub_1C0018C88(a1, *v7);
      return 0;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) <= 1 )
    {
      *(_DWORD *)(a2 + 440) = 0;
      return 0;
    }
    sub_1C0022058(a1, a2);
    v10 = *(_DWORD *)(a2 + 444) == 3;
    v44 = *(unsigned __int8 *)(a2 + 430);
    v40 = v10;
    v11 = *(unsigned __int16 *)(a2 + 428);
    v12 = *(_DWORD *)(a2 + 432);
    v42 = *(_DWORD *)(a2 + 448) != 0;
    v43 = v11;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
          v41 = 2;
      }
      else
      {
        v41 = 1;
      }
    }
    else
    {
      v41 = 0;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF0uLL, 0x70627375u);
    v15 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, 240LL);
      LODWORD(v16) = 0;
      if ( *(_QWORD *)(a2 + 64) )
      {
        v31 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v32 = 843199073;
          *(_QWORD *)(v32 + 8) = a2;
          *(_QWORD *)(v32 + 16) = 0LL;
          *(_QWORD *)(v32 + 24) = *(_QWORD *)(a2 + 64);
        }
        sub_1C0014520(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x54546368u);
        v16 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 88LL);
      }
      v17 = *(_QWORD *)(a2 + 496);
      v18 = *(_QWORD *)(v2 + 5264);
      v39 = 30;
      v19 = sub_1C001D2D0(v18, v16, v17, (unsigned int)&v40, a2, (__int64)v15, (__int64)&v39);
      v20 = v39;
      v21 = v19;
      v48 = v19;
      if ( v39 )
      {
        v33 = v46;
        v34 = 0;
        do
        {
          v35 = (__int64 *)(v15[v34] + 360LL);
          if ( (__int64 *)*v33 != &v45 )
            __fastfail(3u);
          *(_QWORD *)(v15[v34] + 368LL) = v33;
          *v35 = (__int64)&v45;
          ++v34;
          *v33 = (__int64)v35;
          v33 = v35;
          v46 = v35;
        }
        while ( v34 < v20 );
      }
      ExFreePoolWithTag(v15, 0x70627375u);
      if ( v21 )
      {
        v24 = *(_QWORD *)(a2 + 496);
        LOBYTE(v22) = *(_BYTE *)(v24 + 47);
        LOBYTE(v23) = *(_BYTE *)(v24 + 46);
        sub_1C0022154(v23, v22, v38, &v49);
        v25 = *(unsigned __int8 *)(v24 + 46);
        v26 = sub_1C001D2A0(v24);
        v27 = sub_1C001D27C(v24);
        v28 = (unsigned __int16)*(_DWORD *)(v24 + 40);
        *(_BYTE *)(a2 + 430) = *(_BYTE *)(v24 + 44);
        *(_DWORD *)(a2 + 440) = v25;
        *(_BYTE *)(a2 + 484) = v26;
        *(_BYTE *)(a2 + 485) = v27;
        *(_DWORD *)(a2 + 436) = 8 * v28;
        if ( v28 >= 0x243 )
          *(_DWORD *)(a2 + 32) |= 0x80u;
        v21 = v48;
        v8 = 0;
      }
      else
      {
        v8 = -1073741823;
      }
      v29 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v29 + 40) )
      {
        v30 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_QWORD *)(v30 + 16) = &v45;
        *(_QWORD *)(v30 + 24) = v21;
        *(_DWORD *)v30 = 1112683105;
        *(_QWORD *)(v30 + 8) = 0LL;
      }
      sub_1C001D0EC(a1, &v45);
      *(_DWORD *)(a2 + 492) = sub_1C001D074(a1, a2);
      if ( (v8 & 0xC0000000) == 0xC0000000 )
        sub_1C0018C88(a1, *v7);
    }
    else
    {
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v37 = 826421857;
        *(_QWORD *)(v37 + 8) = a2;
        *(_QWORD *)(v37 + 16) = 0LL;
        *(_QWORD *)(v37 + 24) = 0LL;
      }
      sub_1C0018C88(a1, *v7);
      v8 = -1073741670;
    }
    sub_1C001D01C(a1, a2);
  }
  return v8;
}
