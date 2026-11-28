/*
 * XREFs of sub_1C000B740 @ 0x1C000B740
 * Callers:
 *     sub_1C0007BAC @ 0x1C0007BAC (sub_1C0007BAC.c)
 *     sub_1C00095DC @ 0x1C00095DC (sub_1C00095DC.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 * Callees:
 *     sub_1C0005090 @ 0x1C0005090 (sub_1C0005090.c)
 *     sub_1C00050D0 @ 0x1C00050D0 (sub_1C00050D0.c)
 *     sub_1C0006D80 @ 0x1C0006D80 (sub_1C0006D80.c)
 *     sub_1C0008064 @ 0x1C0008064 (sub_1C0008064.c)
 *     sub_1C00090F0 @ 0x1C00090F0 (sub_1C00090F0.c)
 *     sub_1C000AB88 @ 0x1C000AB88 (sub_1C000AB88.c)
 *     sub_1C000AC70 @ 0x1C000AC70 (sub_1C000AC70.c)
 *     sub_1C000AC88 @ 0x1C000AC88 (sub_1C000AC88.c)
 *     sub_1C000B040 @ 0x1C000B040 (sub_1C000B040.c)
 *     sub_1C000B248 @ 0x1C000B248 (sub_1C000B248.c)
 *     sub_1C000B318 @ 0x1C000B318 (sub_1C000B318.c)
 *     sub_1C000B3D0 @ 0x1C000B3D0 (sub_1C000B3D0.c)
 *     sub_1C000C040 @ 0x1C000C040 (sub_1C000C040.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C00154A0 @ 0x1C00154A0 (sub_1C00154A0.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     sub_1C00175A0 @ 0x1C00175A0 (sub_1C00175A0.c)
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 *     sub_1C0021984 @ 0x1C0021984 (sub_1C0021984.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0032954 @ 0x1C0032954 (sub_1C0032954.c)
 *     sub_1C0032B70 @ 0x1C0032B70 (sub_1C0032B70.c)
 *     sub_1C003C95C @ 0x1C003C95C (sub_1C003C95C.c)
 */

__int64 __fastcall sub_1C000B740(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, unsigned int *a4, char a5)
{
  char v5; // r12
  ULONG_PTR v10; // rdi
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned int v13; // ebp
  PVOID PoolWithTag; // rax
  __int64 v15; // rbx
  ULONG_PTR v16; // r15
  int v17; // ebp
  ULONG_PTR v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  ULONG_PTR v21; // rcx
  unsigned __int16 v22; // ax
  __int16 v23; // dx
  __int16 v24; // ax
  char v25; // al
  int v26; // ecx
  ULONG_PTR v27; // rbp
  int v28; // ecx
  int v29; // eax
  __int64 v30; // rax
  int v31; // ecx
  unsigned int *v32; // rbx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // ebp
  int v38; // eax
  unsigned int v39; // ebx
  ULONG_PTR BugCheckParameter4; // rcx
  __int64 v41; // r9
  __int64 v42; // r9
  int v44; // ecx
  char v45; // cl
  unsigned __int8 v46; // dl
  __int64 v47; // rdx
  void *v48; // rcx
  void *v49; // rcx
  ULONG_PTR v50; // rcx
  ULONG_PTR v51; // rcx
  PKSPIN_LOCK *v52; // rbp
  KSPIN_LOCK *v53; // rax
  _QWORD *v54; // rax
  _QWORD *v55; // rax
  unsigned __int8 v56; // al
  char v57; // cl
  char v58; // al
  int v59; // ecx
  int v60; // ecx
  __int64 v61; // rbp
  __int64 v62; // rcx
  unsigned int (__fastcall *v63)(_QWORD, __int64, __int64, _QWORD, __int64, _QWORD); // r10
  __int64 v64; // rdx
  __int64 v65; // rcx
  KSPIN_LOCK *v66; // [rsp+40h] [rbp-58h]
  __int64 v67; // [rsp+48h] [rbp-50h]
  int v68; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v69; // [rsp+54h] [rbp-44h]
  unsigned __int8 v70; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int *v71; // [rsp+B8h] [rbp+20h]

  v71 = a4;
  v5 = 0;
  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v10 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 725971055;
    *(_QWORD *)(v11 + 8) = a3;
    *(_QWORD *)(v11 + 16) = *(unsigned int *)(v10 + 4584);
    *(_QWORD *)(v11 + 24) = *(unsigned int *)(*(_QWORD *)(v10 + 1096) + 76LL);
  }
  if ( !*(_WORD *)(a3 + 8) )
  {
    v17 = 0;
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 2u);
    _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
    *(_QWORD *)(a3 + 24) = 235802126LL;
    sub_1C000B318(BugCheckParameter2, a3);
    return (unsigned int)v17;
  }
  v12 = *(_DWORD *)(v10 + 4584);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v10 + 4584);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x70627375u);
    v15 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, v13);
      *(_DWORD *)(v15 + 16) = 1346724712;
      *(_DWORD *)(v15 + 32) = 0;
      v16 = v15;
      *(_DWORD *)(v15 + 96) = 0;
      v67 = v15;
      *(_DWORD *)(v15 + 704) = *(_DWORD *)(*(_QWORD *)(v10 + 1096) + 76LL);
      *(_DWORD *)(v15 + 88) = *(_DWORD *)(v10 + 4372);
      *(_QWORD *)(v15 + 664) = v15;
      *(_DWORD *)(v15 + 656) = 1718767685;
      *(_DWORD *)(v15 + 680) = 1348958022;
      if ( (*(_BYTE *)(BugCheckParameter2 + 152) & 2) != 0 )
        *(_DWORD *)(v15 + 32) |= 2u;
      *(_QWORD *)(v15 + 520) = v15 + 512;
      *(_QWORD *)(v15 + 512) = v15 + 512;
      KeInitializeEvent((PRKEVENT)(v15 + 528), NotificationEvent, 0);
      v17 = sub_1C000B040(a2, v15, (_QWORD *)(v15 + 560), v15, 1886343237);
      if ( (v17 & 0xC0000000) == 0xC0000000 )
      {
        ExFreePoolWithTag((PVOID)v15, 0x70627375u);
        v16 = 0LL;
        v67 = 0LL;
        goto LABEL_93;
      }
      *(_QWORD *)(v15 + 40) = a2;
      v18 = *(_QWORD *)(BugCheckParameter2 + 56);
      if ( v18 )
      {
        v17 = sub_1C0006D80(a2, v18, v15, 0x54547065u);
        if ( (v17 & 0xC0000000) == 0xC0000000 )
          goto LABEL_93;
        v51 = *(_QWORD *)(BugCheckParameter2 + 56);
        *(_QWORD *)(v15 + 64) = v51;
        sub_1C0014520(v51);
      }
      v17 = sub_1C000B248(v10, v15, *(_QWORD *)(v15 + 64));
      if ( (v17 & 0xC0000000) != 0xC0000000 )
      {
        if ( *(_BYTE *)(v10 + 5776) )
        {
          v52 = (PKSPIN_LOCK *)(v15 + 24);
          if ( v15 != -24 )
          {
            *v52 = 0LL;
            v53 = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70627375u);
            v66 = v53;
            if ( v53 )
            {
              sub_1C0023700(v53, 0LL, 40LL);
              *v52 = v66;
            }
          }
          if ( !*v52 )
          {
            v17 = -1073741670;
            if ( v71 )
              *v71 = -1073737728;
            goto LABEL_94;
          }
          KeInitializeSpinLock(*v52);
          v54 = *v52 + 3;
          v54[1] = v54;
          *v54 = v54;
          v55 = *v52 + 1;
          v55[1] = v55;
          *v55 = v55;
        }
        v19 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v19 + 40) )
        {
          v16 = v15;
          v20 = *(_QWORD *)(v19 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
          *(_DWORD *)v20 = 728068207;
          *(_QWORD *)(v20 + 8) = a3;
          *(_QWORD *)(v20 + 16) = *(unsigned int *)(v10 + 4584);
          *(_QWORD *)(v20 + 24) = *(unsigned int *)(*(_QWORD *)(v10 + 1096) + 76LL);
        }
        *(_QWORD *)(v15 + 296) = v15 + 288;
        *(_QWORD *)(v15 + 288) = v15 + 288;
        *(_QWORD *)(v15 + 312) = v15 + 304;
        *(_QWORD *)(v15 + 304) = v15 + 304;
        *(_QWORD *)(v15 + 384) = v15 + 376;
        *(_QWORD *)(v15 + 376) = v15 + 376;
        *(_QWORD *)(v15 + 400) = v15 + 392;
        *(_QWORD *)(v15 + 392) = v15 + 392;
        KeInitializeEvent((PRKEVENT)(v15 + 104), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)(v15 + 128), NotificationEvent, 1u);
        *(_WORD *)(v15 + 424) = *(_WORD *)(BugCheckParameter2 + 4);
        v21 = *(_QWORD *)(v15 + 64);
        if ( v21 )
        {
          sub_1C0014520(v21);
          *(_WORD *)(v15 + 480) = *(_WORD *)(*(_QWORD *)(v15 + 64) + 8LL);
        }
        else
        {
          *(_WORD *)(v15 + 480) = -1;
        }
        *(_WORD *)(v15 + 482) = *(_WORD *)(BugCheckParameter2 + 6);
        v22 = *(_WORD *)(a3 + 8);
        if ( *(_WORD *)(BugCheckParameter2 + 134) >= 0x250u )
        {
          *(_WORD *)(v15 + 428) = v22;
        }
        else
        {
          v23 = v22 & 0x7FF;
          *(_WORD *)(v15 + 488) = v22 & 0x7FF;
          v24 = (v22 >> 11) & 3;
          *(_BYTE *)(v15 + 486) = v24 + 1;
          *(_WORD *)(v15 + 428) = v23 * (v24 + 1);
        }
        *(_WORD *)(v15 + 426) = *(unsigned __int8 *)(a3 + 6);
        v25 = *(_BYTE *)(a3 + 7) & 3;
        switch ( v25 )
        {
          case 1:
            *(_DWORD *)(v15 + 444) = 0;
            break;
          case 2:
            *(_DWORD *)(v15 + 444) = 2;
            break;
          case 3:
            *(_DWORD *)(v15 + 444) = 3;
            break;
          default:
            *(_DWORD *)(v15 + 444) = 1;
            break;
        }
        *(_DWORD *)(v15 + 432) = *(_DWORD *)(BugCheckParameter2 + 128);
        v26 = *(_DWORD *)(v15 + 444);
        if ( v26 == 1 )
        {
          *(_DWORD *)(v15 + 476) = 4096;
          if ( *(_WORD *)(v15 + 426) )
            *(_DWORD *)(v15 + 476) = 0x10000;
        }
        else if ( v26 )
        {
          v44 = v26 - 2;
          if ( v44 )
          {
            if ( v44 == 1 )
            {
              *(_DWORD *)(v15 + 476) = 1024;
              if ( (*(_BYTE *)(a3 + 7) & 4) != 0 )
                *(_DWORD *)(v15 + 472) |= 0x10000u;
              if ( *(char *)(a3 + 7) < 0 )
                *(_DWORD *)(v15 + 472) |= 0x20000u;
            }
          }
          else
          {
            *(_DWORD *)(v15 + 476) = 0x10000;
            if ( (*(_BYTE *)(a3 + 7) & 8) != 0 )
              *(_DWORD *)(v15 + 472) |= 0x20000u;
          }
        }
        else
        {
          *(_DWORD *)(v15 + 476) = 0x1000000;
        }
        *(_BYTE *)(v15 + 430) = 0;
        if ( *(_DWORD *)(v15 + 444) == 3 )
        {
          if ( *(_DWORD *)(v15 + 432) == 2 )
          {
            v45 = *(_BYTE *)(a3 + 10);
            if ( v45 )
              --v45;
            if ( (unsigned __int8)v45 > 5u )
              v45 = 5;
            v46 = 1 << v45;
          }
          else
          {
            v46 = *(_BYTE *)(a3 + 10);
          }
          *(_BYTE *)(v15 + 430) = 32;
          if ( (unsigned __int8)(v46 - 1) <= 0x1Eu )
          {
            if ( *(_DWORD *)(v15 + 432) || v46 >= 8u )
            {
              if ( (v46 & 0x20) == 0 )
              {
                v56 = 32;
                do
                  v56 >>= 1;
                while ( (v56 & v46) == 0 );
                *(_BYTE *)(v15 + 430) = v56;
              }
            }
            else
            {
              *(_BYTE *)(v15 + 430) = 8;
            }
          }
          *(_BYTE *)(v15 + 431) = *(_BYTE *)(v15 + 430);
        }
        if ( !*(_DWORD *)(v15 + 444) )
        {
          if ( *(_DWORD *)(v15 + 432) == 2 )
          {
            v57 = *(_BYTE *)(a3 + 10);
            if ( v57 )
              --v57;
            v58 = v57;
            if ( (unsigned __int8)v57 > 5u )
              v58 = 5;
            *(_BYTE *)(v15 + 430) = 1 << v58;
          }
          else
          {
            *(_BYTE *)(v15 + 430) = 1;
          }
        }
        *(_DWORD *)(v15 + 448) = *(char *)(a3 + 6) >= 0;
        v27 = *(_QWORD *)(a2 + 64);
        sub_1C0014520(v27);
        v28 = *(_DWORD *)(v15 + 32);
        if ( (v28 & 2) == 0 && (*(_DWORD *)(v27 + 1320) & 0x10) != 0 )
        {
          v29 = *(_DWORD *)(v15 + 444);
          if ( v29 )
          {
            if ( v29 != 3 )
            {
              v30 = *(_QWORD *)(v15 + 64);
              if ( v30 )
              {
                if ( (*(_DWORD *)(v30 + 84) & 2) == 0
                  && (*(_WORD *)(BugCheckParameter2 + 140) != 1102 || *(_WORD *)(BugCheckParameter2 + 142) != 12304) )
                {
                  *(_DWORD *)(v15 + 32) = v28 | 0x1000;
                }
              }
            }
          }
        }
        v31 = *(_DWORD *)(*(_QWORD *)(v10 + 1096) + 60LL) & 0x418;
        if ( v31 == 16 )
        {
          v5 = (int)sub_1C0019848(*(_QWORD *)(v10 + 16), v15) >= 0;
        }
        else if ( v31 && (v31 -= 8) != 0 )
        {
          v59 = v31 - 1016;
          if ( !v59 || (v60 = v59 - 8) == 0 || v60 == 8 )
          {
            v61 = *(_QWORD *)(v15 + 64);
            if ( v61 )
              sub_1C0014520(*(_QWORD *)(v15 + 64));
            v62 = 0LL;
            if ( v61 )
              v62 = *(_QWORD *)(v61 + 88);
            v63 = *(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)(v10 + 1096) + 768LL);
            if ( v63
              && !v63(
                    *(_QWORD *)(v10 + 1088),
                    v15 + 424,
                    v15 + 712,
                    *(_QWORD *)(v10 + 5264),
                    v62,
                    *(_QWORD *)(v15 + 496)) )
            {
              *(_DWORD *)(v15 + 32) |= 0x200u;
              v5 = 1;
              goto LABEL_39;
            }
            v5 = 0;
            goto LABEL_155;
          }
          v5 = 0;
        }
        else
        {
          *(_DWORD *)(v15 + 436) = sub_1C0032B70(
                                     v31,
                                     *(unsigned __int16 *)(v15 + 428),
                                     *(_DWORD *)(v15 + 432),
                                     *(_DWORD *)(v15 + 444),
                                     *(_DWORD *)(v15 + 448));
          v5 = sub_1C0032954(*(_QWORD *)(v10 + 16), v15);
          if ( v5 )
            *(_DWORD *)(v15 + 32) |= 0x100u;
        }
        if ( v5 )
        {
LABEL_39:
          if ( a5 || !*(_DWORD *)(v15 + 444) )
            *(_DWORD *)(v15 + 472) |= 4u;
LABEL_41:
          v32 = (unsigned int *)(v16 + 32);
          if ( (*(_DWORD *)(v16 + 32) & 2) != 0 )
          {
            v39 = 0;
            if ( *(_DWORD *)(v16 + 444) == 3 && (sub_1C0008064(a2, v16) & 0xC0000000) == 0xC0000000 )
              v39 = -2147482880;
LABEL_58:
            v17 = sub_1C0015424(0LL, v39);
            if ( v71 )
              *v71 = v39;
            if ( v17 >= 0 )
            {
              if ( *(_DWORD *)(v16 + 16) != 1346724712 )
                KeBugCheckEx(0xFEu, 6uLL, v16, 0x50456368uLL, BugCheckParameter4);
              sub_1C0017368(a2, &v70);
              v17 = sub_1C00175A0(a2, v16, (int)a3 + 24, a3, 1768968261);
              sub_1C0017330(a2, v70);
              if ( v17 >= 0 )
              {
                sub_1C000B318(BugCheckParameter2, a3);
                sub_1C000C040(a2, v16, 1LL, v41);
                _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
                sub_1C000C040(a2, v67, 4LL, v42);
                *(_DWORD *)(v67 + 628) = *(_DWORD *)(a3 + 4);
                *(_WORD *)(v67 + 632) = *(_WORD *)(a3 + 8);
                *(_BYTE *)(v67 + 634) = *(_BYTE *)(a3 + 10);
                sub_1C000B3D0(a2, BugCheckParameter2, v67, &stru_1C0043958);
                return (unsigned int)v17;
              }
            }
            goto LABEL_94;
          }
          if ( (*(_DWORD *)(v10 + 1320) & 0x400) == 0 )
            sub_1C000AC88((_QWORD *)v10, v16, (__int64)&v68);
          v33 = *(_DWORD *)(v16 + 444);
          if ( v33 == 1 || (unsigned int)(v33 - 2) <= 1 )
          {
            v34 = *(_QWORD *)(a2 + 64);
            if ( *(_QWORD *)(v34 + 40) )
            {
              v16 = v67;
              v35 = *(_QWORD *)(v34 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
              *(_DWORD *)v35 = 1417175373;
              *(_QWORD *)(v35 + 8) = v67;
              *(_QWORD *)(v35 + 16) = v69;
              *(_QWORD *)(v35 + 24) = 0LL;
            }
            *(_DWORD *)(v16 + 476) = v69;
          }
          if ( v68 )
          {
            v36 = sub_1C00154A0(a2);
            if ( !v36 && v68 )
            {
              *(_QWORD *)(v16 + 416) = 0LL;
              v38 = 2;
LABEL_57:
              v39 = sub_1C000AC70(v38);
              goto LABEL_58;
            }
          }
          else
          {
            v36 = 0LL;
          }
          v37 = *(_DWORD *)(v10 + 1320);
          *(_QWORD *)(v16 + 416) = v36;
          if ( v36 )
          {
            *(_QWORD *)(v16 + 456) = *(_QWORD *)(v36 + 48);
            *(_DWORD *)(v16 + 464) = *(_DWORD *)(v36 + 56);
            *(_DWORD *)(v16 + 468) = *(_DWORD *)(v36 + 24);
          }
          *(_DWORD *)(v16 + 80) = 5;
          *(_DWORD *)(v16 + 76) = 5;
          v38 = sub_1C000AB88(v10, v16);
          *v32 |= 0x21u;
          if ( (*(_DWORD *)(v10 + 1320) & 0x800) != 0 )
            *v32 = *v32 & 0xFFFFFF9F | 0x40;
          if ( (v37 & 0x100) != 0 )
            *v32 = *v32 & 0xFFFFFFEE | 0x10;
          *v32 |= 4u;
          goto LABEL_57;
        }
LABEL_155:
        v64 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v64 + 40) )
        {
          v16 = v15;
          v65 = *(_QWORD *)(v64 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32));
          *(_DWORD *)v65 = 1463971694;
          *(_QWORD *)(v65 + 8) = v15;
          *(_QWORD *)(v65 + 16) = 0LL;
          *(_QWORD *)(v65 + 24) = 0LL;
        }
        v17 = -1073741823;
        if ( v71 )
          *v71 = -2147481856;
        goto LABEL_94;
      }
LABEL_93:
      if ( v17 >= 0 )
        goto LABEL_41;
LABEL_94:
      if ( v16 )
      {
        v47 = *(_QWORD *)(v16 + 416);
        if ( v47 )
        {
          sub_1C00090F0(a2, v47);
          *(_QWORD *)(v16 + 416) = 0LL;
        }
        if ( v5 )
          sub_1C00050D0(v10, v16);
        v48 = *(void **)(v16 + 496);
        if ( v48 )
        {
          ExFreePoolWithTag(v48, 0x70627375u);
          *(_QWORD *)(v16 + 496) = 0LL;
        }
        v49 = *(void **)(v16 + 24);
        if ( v49 )
        {
          ExFreePoolWithTag(v49, 0x70627375u);
          *(_QWORD *)(v16 + 24) = 0LL;
        }
        v50 = *(_QWORD *)(v16 + 64);
        if ( v50 )
        {
          sub_1C0014520(v50);
          sub_1C003C95C(a2, *(_QWORD *)(v16 + 64), v16, 1414819941LL);
          *(_QWORD *)(v16 + 64) = 0LL;
        }
        sub_1C0021984(v10, v16);
        sub_1C0005090(a2, v16);
        ExFreePoolWithTag((PVOID)v16, 0x70627375u);
      }
      return (unsigned int)v17;
    }
  }
  v17 = -1073741670;
  if ( a4 )
    *a4 = -1073737728;
  return (unsigned int)v17;
}
