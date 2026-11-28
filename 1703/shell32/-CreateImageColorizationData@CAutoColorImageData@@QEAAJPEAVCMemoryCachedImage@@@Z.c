/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x180106F9C
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x18044780C (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoColorImageData::CreateImageColorizationData(
        CAutoColorImageData *this,
        struct CMemoryCachedImage *a2)
{
  unsigned int v2; // eax
  void **v3; // rdi
  unsigned int v4; // esi
  unsigned int v5; // r14d
  signed int v8; // ebx
  unsigned int v9; // r15d
  void *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // r14
  void *v13; // rcx
  __int64 v15; // r14
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // r12
  unsigned int v20; // ecx
  unsigned int v21; // r14d
  unsigned int v22; // r11d
  unsigned __int8 v23; // al
  unsigned int v24; // ecx
  unsigned __int8 *v25; // r12
  unsigned int v26; // r10d
  unsigned int v27; // eax
  int v28; // r8d
  unsigned int v29; // eax
  int v30; // eax
  _BYTE *v31; // rcx
  unsigned __int8 v32; // r9
  unsigned __int8 v33; // dl
  _BYTE *v34; // rax
  bool v35; // cc
  __int64 v36; // rdx
  int v37; // eax
  unsigned __int8 *v38; // rsi
  unsigned int v39; // [rsp+40h] [rbp-29h]
  unsigned int i; // [rsp+44h] [rbp-25h]
  HDC hdc; // [rsp+50h] [rbp-19h]
  HANDLE h; // [rsp+58h] [rbp-11h] BYREF
  _BYTE pv[4]; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v44; // [rsp+64h] [rbp-5h]
  unsigned int v45; // [rsp+68h] [rbp-1h]
  unsigned __int8 *v46; // [rsp+78h] [rbp+Fh]
  unsigned int v47; // [rsp+80h] [rbp+17h] BYREF
  unsigned int v48; // [rsp+84h] [rbp+1Bh] BYREF

  v2 = CAutoColorization::s_uBuckets;
  v3 = (void **)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v4 = CAutoColorization::s_uWidth;
  v5 = CAutoColorization::s_uHeight;
  v39 = v2;
  v8 = -2147467259;
  v9 = v2 * v2 * v2;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 16LL))(
         a2,
         &v47,
         &v48) >= 0 )
  {
    if ( !v4 || v4 > v47 )
      v4 = v47;
    if ( !v5 || v5 > v48 )
      v5 = v48;
  }
  *((_DWORD *)this + 8) = v4 * v5;
  hdc = CreateCompatibleDC(0LL);
  if ( !hdc )
    goto LABEL_55;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HANDLE *, _QWORD))(*(_QWORD *)a2 + 24LL))(
         a2,
         hdc,
         v4,
         v5,
         1,
         &h,
         0LL) >= 0 )
  {
    if ( GetObjectW(h, 32, pv) == 32 )
    {
      *v3 = 0LL;
      v38 = v46;
      v19 = v9;
      if ( is_mul_ok(v9, 8uLL) && (int)CTLocalAllocPolicy::Alloc(v10, 64, 8LL * v9, v3) >= 0 )
      {
        v8 = 0;
        if ( !v9 )
          goto LABEL_29;
        v15 = 0LL;
        do
        {
          if ( v8 >= 0
            && (v16 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow), (v17 = v16) != 0LL) )
          {
            *v16 = 0LL;
            v16[1] = 0LL;
            v16[2] = 0LL;
            *((_DWORD *)v16 + 6) = 0;
            *((_BYTE *)v16 + 28) = 1;
          }
          else
          {
            v17 = 0LL;
          }
          *(_QWORD *)((char *)*v3 + v15) = v17;
          v18 = (char *)*v3 + v15;
          v15 += 8LL;
          v8 = *v18 == 0LL ? 0x80004005 : 0;
          --v19;
        }
        while ( v19 );
        if ( *v18 )
        {
LABEL_29:
          *((_DWORD *)this + 4) = 0;
          *((_QWORD *)this + 3) = 0LL;
          v20 = v45;
          v21 = 0;
          for ( i = 0; v21 < v20; i = v21 )
          {
            v22 = 0;
            if ( v44 )
            {
              do
              {
                v23 = v38[3];
                if ( v23 )
                {
                  v24 = v23;
                  v25 = v38 + 1;
                  v26 = 255 * (unsigned int)v38[2] / v23;
                  v27 = 255 * v38[1];
                  v38[2] = v26;
                  v28 = v27 / v24;
                  v29 = 255 * *v38;
                  v38[1] = v28;
                  v30 = v29 / v24;
                  v31 = v38;
                  v32 = v30;
                  *v38 = v30;
                  if ( (unsigned __int8)v28 > (unsigned __int8)v30 )
                    v31 = v38 + 1;
                  if ( (unsigned __int8)v26 <= *v31 )
                  {
                    v33 = v30;
                    if ( (unsigned __int8)v28 > (unsigned __int8)v30 )
                      v33 = v28;
                  }
                  else
                  {
                    v33 = v26;
                  }
                  v34 = v38;
                  if ( (unsigned __int8)v28 < v32 )
                    v34 = v38 + 1;
                  if ( (unsigned __int8)v26 >= *v34 )
                  {
                    LOBYTE(v26) = v32;
                    if ( (unsigned __int8)v28 < v32 )
                      LOBYTE(v26) = v28;
                  }
                  v35 = v33 - (unsigned int)(unsigned __int8)v26 <= CAutoColorization::s_uGrayThreshold;
                  *((double *)this + 3) = (double)(v33 - (unsigned __int8)v26) + *((double *)this + 3);
                  if ( !v35 )
                  {
                    v36 = *((_QWORD *)*v3
                          + *v38 / (0xFF / v39 + 1)
                          + v39 * (*v25 / (0xFF / v39 + 1) + v39 * (v38[2] / (0xFF / v39 + 1))));
                    *(double *)v36 = (double)v38[2] + *(double *)v36;
                    *(double *)(v36 + 8) = (double)*v25 + *(double *)(v36 + 8);
                    v37 = *v38;
                    ++*(_DWORD *)(v36 + 24);
                    *(double *)(v36 + 16) = (double)v37 + *(double *)(v36 + 16);
                    ++*((_DWORD *)this + 4);
                  }
                }
                v38 += 4;
                ++v22;
              }
              while ( v22 < v44 );
              v20 = v45;
              v21 = i;
            }
            ++v21;
          }
        }
      }
    }
    DeleteObject(h);
  }
  DeleteDC(hdc);
  if ( v8 < 0 )
  {
LABEL_55:
    if ( *v3 )
    {
      if ( v9 )
      {
        v11 = 0LL;
        v12 = v9;
        do
        {
          v13 = *(void **)((char *)*v3 + v11);
          if ( v13 )
            CZeroInitNew::operator delete(v13);
          v11 += 8LL;
          --v12;
        }
        while ( v12 );
      }
      LocalFree(*v3);
      *v3 = 0LL;
    }
  }
  return (unsigned int)v8;
}
