/*
 * XREFs of sub_1C000DA20 @ 0x1C000DA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C000EDC0 @ 0x1C000EDC0 (sub_1C000EDC0.c)
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 *     sub_1C00100B0 @ 0x1C00100B0 (sub_1C00100B0.c)
 *     sub_1C0010D10 @ 0x1C0010D10 (sub_1C0010D10.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0038A80 @ 0x1C0038A80 (sub_1C0038A80.c)
 *     sub_1C0038BAC @ 0x1C0038BAC (sub_1C0038BAC.c)
 *     sub_1C003C4A8 @ 0x1C003C4A8 (sub_1C003C4A8.c)
 */

__int64 __fastcall sub_1C000DA20(_QWORD *Object, __int64 a2, unsigned __int8 a3)
{
  __int64 v3; // r15
  KIRQL v4; // r12
  ULONG_PTR v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 **v15; // r14
  __int64 v16; // rcx
  __int64 *v18; // rdi
  __int64 v19; // rax
  ULONG_PTR v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR v23; // r12
  ULONG_PTR v24; // rdi
  KIRQL v25; // al
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  ULONG_PTR v29; // r8
  __int64 v30; // rcx
  ULONG_PTR v31; // rax
  _QWORD *v32; // rcx
  ULONG_PTR v33; // r10
  __int64 v34; // rax
  ULONG_PTR *v35; // rax
  __int64 v36; // r8
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  __int64 *v39; // r8
  __int64 v40; // r11
  __int64 v41; // r9
  _QWORD *v42; // rax
  _QWORD *v43; // rax
  __int64 v44; // r9
  _QWORD *v45; // rcx
  _QWORD *v46; // rcx
  int v47; // edi
  ULONG_PTR v48; // [rsp+70h] [rbp+8h]
  unsigned __int8 v49; // [rsp+80h] [rbp+18h]

  v49 = a3;
  v3 = Object[8];
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  sub_1C000EDC0(Object, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = Object[8];
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812081784;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = Object;
    *(_QWORD *)(v9 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v10 = *(_QWORD *)(v3 + 4432);
  v11 = Object[8];
  if ( v10 == v3 + 4432 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 828859000;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = Object;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v29 = v10 - 16;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v30 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v30 = 845636216;
      *(_QWORD *)(v30 + 8) = v29;
      *(_QWORD *)(v30 + 16) = Object;
      *(_QWORD *)(v30 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v29 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v29, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v29;
  }
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 811822921;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = a2;
  }
  v15 = (__int64 **)(v3 + 4392);
  while ( *v15 != (__int64 *)v15 )
  {
    v18 = *v15;
    v19 = **v15;
    if ( (__int64 **)(*v15)[1] != v15 || *(__int64 **)(v19 + 8) != v18 )
      __fastfail(3u);
    *v15 = (__int64 *)v19;
    v20 = (ULONG_PTR)(v18 - 37);
    *(_QWORD *)(v19 + 8) = v15;
    *(_QWORD *)(v20 + 296) = 0LL;
    *(_QWORD *)(v20 + 304) = 0LL;
    v21 = Object[8];
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 828600137;
      *(_QWORD *)(v22 + 8) = 0LL;
      *(_QWORD *)(v22 + 16) = *(int *)(v20 + 216);
      *(_QWORD *)(v22 + 24) = v20;
    }
    if ( *(_DWORD *)(v20 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v20, 0x43787254uLL, 0LL);
    v23 = v20 + 312;
    if ( *(_QWORD *)(v20 + 312) && *(_QWORD *)(v20 + 320) )
    {
      v31 = sub_1C000B39C(*(_QWORD *)(v20 + 440));
      v32 = *(_QWORD **)(v20 + 320);
      v33 = v31;
      v48 = v31;
      v34 = *(_QWORD *)v23;
      if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 || *v32 != v23 )
        __fastfail(3u);
      *v32 = v34;
      *(_QWORD *)(v34 + 8) = v32;
      v35 = *(ULONG_PTR **)(v33 + 400);
      if ( *v35 != v33 + 392 )
        __fastfail(3u);
      *(_QWORD *)v23 = v33 + 392;
      *(_QWORD *)(v20 + 320) = v35;
      *v35 = v23;
      *(_QWORD *)(v33 + 400) = v23;
      v36 = *(_QWORD *)(v33 + 376);
      if ( v36 != v33 + 376 )
      {
        do
        {
          v20 = v36 - 312;
          if ( !(unsigned __int8)sub_1C0038BAC(v36 - 312 + 296) )
            break;
          v41 = *v38;
          v42 = (_QWORD *)v38[1];
          if ( *(_QWORD **)(*v38 + 8LL) != v38 || (_QWORD *)*v42 != v38 )
            __fastfail(3u);
          *v42 = v41;
          *(_QWORD *)(v41 + 8) = v42;
          v43 = (_QWORD *)(v20 + 312);
          *v38 = 0LL;
          v38[1] = 0LL;
          v44 = *(_QWORD *)(v20 + 312);
          v36 = *v39;
          v45 = *(_QWORD **)(v20 + 320);
          if ( *(_QWORD *)(v44 + 8) != v20 + 312 || (_QWORD *)*v45 != v43 )
            __fastfail(3u);
          *v45 = v44;
          *(_QWORD *)(v44 + 8) = v45;
          v46 = *(_QWORD **)(v37 + 8);
          if ( *v46 != v37 )
            __fastfail(3u);
          *v43 = v37;
          *(_QWORD *)(v20 + 320) = v46;
          *v46 = v43;
          *(_QWORD *)(v37 + 8) = v43;
        }
        while ( v36 != v40 );
      }
      if ( ((*(_DWORD *)(v33 + 96) - 12) & 0xFFFFFFFD) != 0 )
      {
        v4 = v49;
      }
      else
      {
        sub_1C000F600(Object, v33, 22LL, 0LL, 0LL, 0LL);
        *(_DWORD *)(a2 + 296) = 0;
        sub_1C0017330(Object, v49);
        v47 = sub_1C003C4A8(Object, *(_QWORD *)(v20 + 256), v48, 0LL);
        v49 = sub_1C0005758((__int64)Object, a2);
        v4 = v49;
        if ( v47 != 259 )
          sub_1C0038A80(Object, v48, 0LL);
      }
    }
    else
    {
      sub_1C0010D10(Object);
      v24 = Object[8];
      if ( *(_DWORD *)v24 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v24, 0x4F444648uLL, 0LL);
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 4608));
      *(_DWORD *)(v24 + 4616) = 1;
      v4 = v25;
      v49 = v25;
      *(_DWORD *)(a2 + 296) = 1;
    }
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v26 = MEMORY[0xFFFFF78000000320];
    v27 = Object[8];
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_QWORD *)(v28 + 8) = SHIDWORD(v26);
      *(_QWORD *)(v28 + 16) = (unsigned int)v26;
      *(_DWORD *)v28 = 1265593716;
      *(_QWORD *)(v28 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v26 > *(_QWORD *)(v7 + 40) )
    {
      *(_DWORD *)(v7 + 16) = 2;
      sub_1C0015B60(Object, a2);
      *(_DWORD *)(a2 + 296) = 0;
      sub_1C0017330(Object, v4);
      return sub_1C000F010(Object, a2);
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 4408), 0, 0);
  *(_DWORD *)(a2 + 296) = 0;
  v16 = Object[8];
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v16 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 4608), v4);
  sub_1C00100B0(Object);
  return sub_1C000F010(Object, a2);
}
