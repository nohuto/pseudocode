/*
 * XREFs of sub_180344068 @ 0x180344068
 * Callers:
 *     sub_1803435D0 @ 0x1803435D0 (sub_1803435D0.c)
 *     sub_180343EAC @ 0x180343EAC (sub_180343EAC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180342010 @ 0x180342010 (sub_180342010.c)
 *     sub_180342C60 @ 0x180342C60 (sub_180342C60.c)
 *     sub_180343730 @ 0x180343730 (sub_180343730.c)
 *     sub_180343900 @ 0x180343900 (sub_180343900.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_180344068(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int *a5,
        int *a6,
        _BYTE *a7,
        _BYTE *a8,
        _BYTE *a9)
{
  unsigned int *v9; // r12
  unsigned int v10; // ebx
  int *v11; // rdi
  unsigned __int64 v13; // rax
  unsigned __int64 i; // r12
  int v15; // esi
  __int64 *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rdx
  unsigned int *v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  unsigned int *v24; // rdx
  unsigned int v25; // r14d
  __int64 v26; // rdi
  _BYTE *v27; // r14
  __int64 v28; // rdi
  __int64 v29; // rdi
  int v30; // eax
  unsigned int v31; // r12d
  char v32; // al
  __int64 v33; // rdi
  __int64 v34; // r8
  char v36; // [rsp+40h] [rbp-C0h] BYREF
  char v37[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned int v38; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v39; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v40; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h]
  __int64 v42; // [rsp+60h] [rbp-A0h]
  int v43; // [rsp+68h] [rbp-98h]
  int v44; // [rsp+6Ch] [rbp-94h]
  int v45; // [rsp+70h] [rbp-90h]
  int v46; // [rsp+74h] [rbp-8Ch]
  int v47; // [rsp+78h] [rbp-88h]
  int v48; // [rsp+7Ch] [rbp-84h]
  __int64 v49; // [rsp+80h] [rbp-80h]
  int *v50; // [rsp+88h] [rbp-78h]
  _BYTE *v51; // [rsp+90h] [rbp-70h]
  unsigned int v52; // [rsp+98h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  int v55; // [rsp+B0h] [rbp-50h]
  int v56; // [rsp+B4h] [rbp-4Ch]
  int v57; // [rsp+B8h] [rbp-48h]
  int v58; // [rsp+BCh] [rbp-44h]
  int v59; // [rsp+C0h] [rbp-40h]
  int v60; // [rsp+C4h] [rbp-3Ch]
  __int64 v61; // [rsp+C8h] [rbp-38h]
  _BYTE *v62; // [rsp+D0h] [rbp-30h]
  _BYTE *v63; // [rsp+D8h] [rbp-28h]
  __int64 v64; // [rsp+E0h] [rbp-20h]
  __int64 v65[2]; // [rsp+E8h] [rbp-18h] BYREF

  v9 = a5;
  v10 = a3;
  v11 = a6;
  v51 = a7;
  v62 = a8;
  v63 = a9;
  v13 = *(_QWORD *)(a1 + 624);
  v38 = a4;
  v39 = a3;
  v65[0] = a2;
  v64 = (__int64)a5;
  v50 = a6;
  if ( v13 )
  {
    for ( i = 0LL; i < v13; ++i )
    {
      LOBYTE(a4) = i == v13 - 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 224) + 664LL))(
        *(_QWORD *)(a1 + 224),
        *(unsigned int *)(*(_QWORD *)(a1 + 616) + 4 * i),
        1LL,
        a4);
      v13 = *(_QWORD *)(a1 + 624);
    }
    v9 = (unsigned int *)v64;
    v10 = v39;
    v11 = v50;
  }
  sub_1801E312C(a1 + 616);
  v15 = sub_180342010(a1, v65[0], v38, v9, v11, v51, v62, v63);
  if ( v15 < 0 || *v9 == -1 )
    return (unsigned int)v15;
  v16 = *(__int64 **)(a1 + 224);
  v38 = 0;
  v17 = sub_180342C60(v16, v10, &v38);
  v18 = v38;
  if ( v17 >= 0 && v38 - 1 <= 1 )
    sub_180343900(a1, v9, *v11);
  v15 = sub_180342C60(*(__int64 **)(a1 + 224), *v9, &v39);
  if ( v15 >= 0 && v39 == 3 && v18 != 3 )
    v15 = sub_180343730(a1, v9, *v11);
  if ( !*v51 && v39 == 3 && v18 == 3 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 432LL))(
           *(_QWORD *)(a1 + 224),
           *v9) )
    {
      v19 = *(_QWORD *)(a1 + 224);
      v57 = -1;
      v58 = -1;
      v52 = 0;
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0;
      v56 = 1;
      v59 = 0;
      v60 = 1;
      v61 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v19 + 464LL))(
              v19,
              *v9,
              1LL,
              &v52);
      if ( v52 != *v9 || !*v50 )
      {
        if ( v15 >= 0 )
        {
          v20 = *(_QWORD *)(a1 + 624);
          v15 = 0;
          if ( v20 != *(_QWORD *)(a1 + 640) || (v15 = sub_1805C9B7C(a1 + 616, v20 + 1), v15 >= 0) )
          {
            v21 = (unsigned int *)(*(_QWORD *)(a1 + 616) + 4 * (*(_QWORD *)(a1 + 624))++);
            if ( v21 )
              *v21 = v52;
          }
          if ( v15 >= 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 224) + 664LL))(
              *(_QWORD *)(a1 + 224),
              v52,
              2LL);
        }
        v40 = 0;
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0;
        v44 = 1;
        v45 = -1;
        v46 = -1;
        v47 = 0;
        v48 = 1;
        v49 = 0LL;
        if ( v15 < 0 )
          return (unsigned int)v15;
        v22 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 224) + 64LL))(
                *(_QWORD *)(a1 + 224),
                &v52,
                0LL,
                &v40);
        v15 = v22;
        if ( v22 )
        {
          if ( v22 == 1 )
            v15 = 0;
        }
        else
        {
          if ( v43 != 3
            || (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 432LL))(
                 *(_QWORD *)(a1 + 224),
                 v40) )
          {
            goto LABEL_40;
          }
          v23 = *(_QWORD *)(a1 + 624);
          v15 = 0;
          if ( v23 != *(_QWORD *)(a1 + 640) || (v15 = sub_1805C9B7C(a1 + 616, v23 + 1), v15 >= 0) )
          {
            v24 = (unsigned int *)(*(_QWORD *)(a1 + 616) + 4 * (*(_QWORD *)(a1 + 624))++);
            if ( v24 )
              *v24 = v40;
          }
          if ( v15 < 0 )
            return (unsigned int)v15;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 224) + 664LL))(
            *(_QWORD *)(a1 + 224),
            v40,
            1LL);
        }
      }
    }
  }
  if ( v15 < 0 )
    return (unsigned int)v15;
LABEL_40:
  v25 = *(_DWORD *)(a1 + 348);
  if ( v25 != -1 )
  {
    v26 = *(_QWORD *)(a1 + 224);
    v45 = -1;
    v46 = -1;
    v40 = 0;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0;
    v44 = 1;
    v47 = 0;
    v48 = 1;
    v49 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, _QWORD, _QWORD))(*(_QWORD *)v26 + 32LL))(
            v26,
            v25,
            2LL,
            &v40,
            0LL,
            0LL);
    if ( v15 < 0 )
      return (unsigned int)v15;
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 224) + 576LL))(
            *(_QWORD *)(a1 + 224),
            v41,
            0LL);
  }
  if ( v15 >= 0 )
  {
    v27 = v62;
    if ( *v62 )
    {
      if ( *v51 && *v50 == 1 )
      {
        v28 = *(_QWORD *)(a1 + 224);
        v56 = 1;
        v60 = 1;
        v44 = 1;
        v48 = 1;
        v57 = -1;
        v58 = -1;
        v45 = -1;
        v46 = -1;
        v36 = 1;
        v52 = 0;
        v53 = 0LL;
        v54 = 0LL;
        v55 = 0;
        v59 = 0;
        v61 = 0LL;
        v40 = 0;
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0;
        v47 = 0;
        v49 = 0LL;
        v65[0] = 0LL;
        v65[1] = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, _QWORD, _QWORD))(*(_QWORD *)v28 + 32LL))(
                v28,
                *(unsigned int *)(a1 + 256),
                2LL,
                &v52,
                0LL,
                0LL);
        if ( v15 >= 0 )
        {
          v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, __int64 *, _QWORD))(**(_QWORD **)(a1 + 224) + 32LL))(
                  *(_QWORD *)(a1 + 224),
                  *v9,
                  2LL,
                  &v40,
                  v65,
                  0LL);
          if ( v15 >= 0 )
          {
            v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 224) + 360LL))(
                    *(_QWORD *)(a1 + 224),
                    v41,
                    v52,
                    v27);
            if ( v15 >= 0 )
            {
              if ( !*v27 )
              {
LABEL_53:
                if ( *v9 == *(_DWORD *)(a1 + 256) )
                {
                  v29 = *(_QWORD *)(a1 + 224);
                  v37[0] = 0;
                  v30 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v29 + 584LL))(v29, v41, v37);
                  v31 = v38;
                  if ( v30 < 0 )
                  {
                    *v27 = 1;
                  }
                  else
                  {
                    if ( !v37[0] || (v32 = 0, v38 == 3) )
                      v32 = 1;
                    *v27 = v32;
                  }
                  goto LABEL_61;
                }
LABEL_60:
                v31 = v38;
LABEL_61:
                if ( v15 >= 0 )
                {
                  if ( v36 )
                  {
                    v33 = *(_QWORD *)(a1 + 224);
                    v36 = 0;
                    v15 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v33 + 568LL))(v33, v41, &v36);
                    if ( v15 >= 0 && !v36 )
                    {
                      LOBYTE(v34) = 1;
                      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 224) + 576LL))(
                              *(_QWORD *)(a1 + 224),
                              v41,
                              v34);
                      *v27 = v31 == 3;
                    }
                  }
                }
                return (unsigned int)v15;
              }
              v36 = 0;
            }
          }
        }
        if ( *v27 )
          goto LABEL_60;
        goto LABEL_53;
      }
    }
  }
  return (unsigned int)v15;
}
