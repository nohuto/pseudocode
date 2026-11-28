/*
 * XREFs of sub_1805B05A4 @ 0x1805B05A4
 * Callers:
 *     sub_1805AE3B0 @ 0x1805AE3B0 (sub_1805AE3B0.c)
 *     sub_1805AEF80 @ 0x1805AEF80 (sub_1805AEF80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1802F7218 @ 0x1802F7218 (sub_1802F7218.c)
 *     sub_1802F7A88 @ 0x1802F7A88 (sub_1802F7A88.c)
 *     sub_1803210AC @ 0x1803210AC (sub_1803210AC.c)
 *     sub_1805AC28C @ 0x1805AC28C (sub_1805AC28C.c)
 *     sub_1805AC300 @ 0x1805AC300 (sub_1805AC300.c)
 *     sub_1805AC38C @ 0x1805AC38C (sub_1805AC38C.c)
 *     sub_1805AC6D8 @ 0x1805AC6D8 (sub_1805AC6D8.c)
 *     sub_1805AD214 @ 0x1805AD214 (sub_1805AD214.c)
 *     sub_1805AD250 @ 0x1805AD250 (sub_1805AD250.c)
 *     sub_1805AD4F8 @ 0x1805AD4F8 (sub_1805AD4F8.c)
 *     sub_1805AFC7C @ 0x1805AFC7C (sub_1805AFC7C.c)
 */

__int64 __fastcall sub_1805B05A4(__int64 a1, unsigned __int64 a2, IMalloc_vtbl *a3)
{
  unsigned int *v3; // r14
  int v4; // ebx
  __int64 v5; // rdi
  unsigned __int64 v8; // r15
  IMalloc_vtbl *v9; // r8
  __int64 v10; // rcx
  char *v11; // rdx
  BOOL v12; // eax
  unsigned int v13; // ebx
  _DWORD *v14; // rdx
  unsigned __int64 v15; // r12
  __int64 v16; // r15
  char *v17; // r13
  __int64 v18; // rdi
  unsigned __int64 v19; // r12
  __int64 v20; // r13
  __int64 v21; // r15
  __int64 v22; // rdi
  bool v23; // zf
  __int64 v24; // rcx
  __int64 v25; // rax
  BOOL v26; // edx
  unsigned int v27; // ebx
  __int64 v28; // rax
  IMalloc_vtbl *v29; // r8
  __int64 v30; // rax
  char *v31; // rdx
  BOOL v32; // edx
  unsigned int v33; // ebx
  __int64 v34; // rax
  BOOL v35; // edx
  unsigned int v36; // ebx
  __int64 v37; // rax
  __int128 v39; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h]
  int v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h]
  int v44; // [rsp+68h] [rbp-98h]
  int v45; // [rsp+6Ch] [rbp-94h]
  int v46; // [rsp+70h] [rbp-90h]
  int v47; // [rsp+74h] [rbp-8Ch]
  int v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+7Ch] [rbp-84h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  __int128 v51; // [rsp+90h] [rbp-70h] BYREF
  LPVOID *v52; // [rsp+A0h] [rbp-60h]
  LPVOID v53; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v54; // [rsp+B8h] [rbp-48h]
  __int64 v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  LPVOID pv; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-28h]
  __int64 v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  __int128 v61; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID *v62; // [rsp+100h] [rbp+0h]
  int v63; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v64; // [rsp+158h] [rbp+58h] BYREF
  char *v65; // [rsp+160h] [rbp+60h] BYREF

  v65 = (char *)a3;
  v3 = (unsigned int *)(a1 + 144);
  v64 = a2;
  v4 = 0;
  v5 = (__int64)a3;
  v63 = 0;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  if ( !*(_DWORD *)(a1 + 144) )
    goto LABEL_17;
  v63 = sub_1802EB948((__int64)&v53, a2 + *v3, a3);
  v4 = v63;
  v8 = 0LL;
  if ( v63 >= 0 )
  {
    do
    {
      if ( v8 >= a2 )
        break;
      sub_1802F7218((__int64)v3, v5);
      v4 = 0;
      if ( v54 == v56 )
      {
        v4 = sub_1802EB948((__int64)&v53, v54 + 1, v9);
        if ( v4 < 0 )
          continue;
      }
      v10 = 56 * ++v54;
      v11 = (char *)v53 + v10 - 56;
      if ( v11 )
      {
        *(_OWORD *)v11 = *(_OWORD *)v5;
        *((_OWORD *)v11 + 1) = *(_OWORD *)(v5 + 16);
        *((_OWORD *)v11 + 2) = *(_OWORD *)(v5 + 32);
        *((_QWORD *)v11 + 6) = *(_QWORD *)(v5 + 48);
      }
      ++v8;
      v63 = v4;
      v5 += 56LL;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 )
    {
      v40 = a1;
      *(_QWORD *)&v39 = &v63;
      *((_QWORD *)&v39 + 1) = &v53;
      v12 = 1;
      v52 = (LPVOID *)a1;
      v51 = v39;
      if ( *((_QWORD *)v3 + 2) )
      {
        v13 = 0;
        do
        {
          if ( v13 >= v3[1] )
            break;
          v14 = (_DWORD *)(*((_QWORD *)v3 + 2) + ((unsigned __int64)v13 << 6));
          if ( *v14 == 1 )
            v12 = sub_1805AC300((__int64)&v51, (__int64)(v14 + 1), (__int64)(v14 + 2));
          ++v13;
        }
        while ( v12 );
      }
      v64 = v54;
      v65 = (char *)v53;
      sub_1802F7A88((__int64)v3);
      v4 = v63;
      if ( v63 >= 0 )
      {
LABEL_17:
        if ( !*(_DWORD *)(a1 + 120) )
        {
          v35 = 1;
          *(_QWORD *)&v51 = &v63;
          *((_QWORD *)&v51 + 1) = &v64;
          v52 = (LPVOID *)&v65;
          v62 = (LPVOID *)&v65;
          v61 = v51;
          if ( !*(_QWORD *)(a1 + 104) )
            goto LABEL_68;
          v36 = 0;
          do
          {
            if ( v36 >= *(_DWORD *)(a1 + 92) )
              break;
            v37 = *(_QWORD *)(a1 + 104);
            if ( *(_DWORD *)(v37 + 24LL * v36) == 1 )
              v35 = sub_1805AC28C((__int64)&v61, v37 + 8 + 24LL * v36, (_QWORD *)(v37 + 16 + 24LL * v36));
            ++v36;
          }
          while ( v35 );
          goto LABEL_67;
        }
        pv = 0LL;
        v15 = 0LL;
        v58 = 0LL;
        v16 = 0LL;
        v59 = 0LL;
        v60 = 0LL;
        do
        {
          if ( v15 >= v64 )
            break;
          v46 = -1;
          v47 = -1;
          v17 = v65;
          v41 = 0;
          v42 = 0LL;
          v43 = 0LL;
          v44 = 0;
          v48 = 0;
          v50 = 0LL;
          v18 = *(_QWORD *)(a1 + 80);
          v45 = 1;
          v49 = 1;
          v63 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(
                  v18,
                  *(unsigned int *)&v65[v16],
                  0LL,
                  &v41,
                  0LL,
                  0LL);
          v4 = v63;
          if ( v63 >= 0 && (int)sub_1805AD214(a1 + 120, (__int64)&v42) >= 0 )
          {
            v39 = 0xFFFFFFFFFFFFFFFFuLL;
            if ( (int)sub_1805AD4F8(a1 + 120, (__int64)&v42, &v39) >= 0 )
            {
              *(_QWORD *)&v39 = *(_QWORD *)&v17[v16 + 8];
              sub_1805AFC7C(a1 + 120, 0, &v42, &v39);
              v4 = v63;
            }
          }
          ++v15;
          v16 += 56LL;
        }
        while ( v4 >= 0 );
        v19 = 0LL;
        if ( v4 >= 0 )
        {
          v20 = 0LL;
          while ( 1 )
          {
            if ( v19 >= v64 )
            {
LABEL_51:
              if ( v4 >= 0 )
              {
                v32 = 1;
                *(_QWORD *)&v39 = &v63;
                *((_QWORD *)&v39 + 1) = &pv;
                if ( *(_QWORD *)(a1 + 104) )
                {
                  v33 = 0;
                  do
                  {
                    if ( v33 >= *(_DWORD *)(a1 + 92) )
                      break;
                    v34 = *(_QWORD *)(a1 + 104);
                    if ( *(_DWORD *)(v34 + 24LL * v33) == 1 )
                      v32 = sub_1805AC6D8((__int64)&v39, v34 + 8 + 24LL * v33, (_QWORD *)(v34 + 16 + 24LL * v33));
                    ++v33;
                  }
                  while ( v32 );
                  v4 = v63;
                }
              }
              goto LABEL_59;
            }
            v46 = -1;
            v47 = -1;
            v41 = 0;
            v21 = (__int64)&v65[v20];
            v42 = 0LL;
            v43 = 0LL;
            v44 = 0;
            v48 = 0;
            v50 = 0LL;
            v22 = *(_QWORD *)(a1 + 80);
            v45 = 1;
            v49 = 1;
            v63 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v22 + 32LL))(
                    v22,
                    *(unsigned int *)&v65[v20],
                    0LL,
                    &v41,
                    0LL,
                    0LL);
            v4 = v63;
            if ( v63 >= 0 && (int)sub_1805AD214(a1 + 120, (__int64)&v42) >= 0 )
            {
              v39 = 0xFFFFFFFFFFFFFFFFuLL;
              if ( (int)sub_1805AD4F8(a1 + 120, (__int64)&v42, &v39) >= 0 )
              {
                v23 = (*((_QWORD *)&v39 + 1))-- == 1LL;
                v24 = a1 + 120;
                *(_QWORD *)(v21 + 8) = v39;
                if ( v23 )
                {
                  sub_1805AD250(v24, (__int64)&v42);
                  v25 = v39;
                  if ( v42 != (_QWORD)v39 )
                  {
                    v26 = 1;
                    *(_QWORD *)&v51 = &v63;
                    *((_QWORD *)&v51 + 1) = &v41;
                    v52 = (LPVOID *)&v39;
                    v62 = (LPVOID *)&v39;
                    v61 = v51;
                    if ( *(_QWORD *)(a1 + 104) )
                    {
                      v27 = 0;
                      do
                      {
                        if ( v27 >= *(_DWORD *)(a1 + 92) )
                          break;
                        v28 = *(_QWORD *)(a1 + 104);
                        if ( *(_DWORD *)(v28 + 24LL * v27) == 1 )
                          v26 = sub_1805AC38C((__int64)&v61, v28 + 8 + 24LL * v27, (_QWORD *)(v28 + 16 + 24LL * v27));
                        ++v27;
                      }
                      while ( v26 );
                      v25 = v39;
                    }
                    v42 = v25;
                  }
                }
                else
                {
                  sub_1805AFC7C(v24, 0, &v42, &v39);
                }
                v4 = v63;
              }
            }
            if ( sub_1803210AC((__int64)&v41, v21) )
              break;
LABEL_50:
            ++v19;
            v20 += 56LL;
            if ( v4 < 0 )
              goto LABEL_51;
          }
          v30 = v58;
          v4 = 0;
          if ( v58 == v60 )
          {
            v4 = sub_1802EB948((__int64)&pv, v58 + 1, v29);
            if ( v4 < 0 )
            {
LABEL_49:
              v63 = v4;
              goto LABEL_50;
            }
            v30 = v58;
          }
          v58 = v30 + 1;
          v31 = (char *)pv + 56 * v30;
          if ( v31 )
          {
            *(_OWORD *)v31 = *(_OWORD *)v21;
            *((_OWORD *)v31 + 1) = *(_OWORD *)(v21 + 16);
            *((_OWORD *)v31 + 2) = *(_OWORD *)(v21 + 32);
            *((_QWORD *)v31 + 6) = *(_QWORD *)(v21 + 48);
          }
          goto LABEL_49;
        }
LABEL_59:
        if ( pv )
        {
          CoTaskMemFree(pv);
LABEL_67:
          v4 = v63;
        }
      }
    }
  }
LABEL_68:
  if ( v53 )
    CoTaskMemFree(v53);
  return (unsigned int)v4;
}
