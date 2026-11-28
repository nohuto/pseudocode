/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1801A1F0C
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804C7FC0 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x18025D3A4 (--_GCPixelBucket@@QEAAPEAXI@Z.c)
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
  unsigned int v10; // edx
  void *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // r14
  CPixelBucket *v14; // rcx
  __int64 v16; // r14
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  int v19; // ebx
  __int64 v20; // r12
  unsigned int v21; // ecx
  unsigned int i; // r14d
  unsigned int v23; // r11d
  unsigned __int8 v24; // al
  int v25; // r10d
  int v26; // r8d
  int v27; // r9d
  unsigned __int8 v28; // cl
  unsigned __int8 v29; // dl
  unsigned __int8 v30; // cl
  bool v31; // cc
  __int64 v32; // rdx
  int v33; // eax
  unsigned __int8 *v34; // rsi
  unsigned int v35; // [rsp+40h] [rbp-29h]
  HDC hdc; // [rsp+48h] [rbp-21h]
  HANDLE h; // [rsp+50h] [rbp-19h] BYREF
  _BYTE pv[4]; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v39; // [rsp+5Ch] [rbp-Dh]
  unsigned int v40; // [rsp+60h] [rbp-9h]
  unsigned __int8 *v41; // [rsp+70h] [rbp+7h]
  unsigned int v42; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v43; // [rsp+7Ch] [rbp+13h] BYREF

  v2 = CAutoColorization::s_uBuckets;
  v3 = (void **)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v4 = CAutoColorization::s_uWidth;
  v5 = CAutoColorization::s_uHeight;
  v35 = v2;
  v8 = -2147467259;
  v9 = v2 * v2 * v2;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 16LL))(
         a2,
         &v42,
         &v43) >= 0 )
  {
    if ( !v4 || v4 > v42 )
      v4 = v42;
    if ( !v5 || v5 > v43 )
      v5 = v43;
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
      v34 = v41;
      v20 = v9;
      if ( is_mul_ok(v9, 8uLL) && (int)CTLocalAllocPolicy::Alloc(v11, 64, 8LL * v9, v3) >= 0 )
      {
        v8 = 0;
        if ( !v9 )
          goto LABEL_29;
        v16 = 0LL;
        do
        {
          if ( v8 >= 0
            && (v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow), (v18 = v17) != 0LL) )
          {
            *v17 = 0LL;
            v17[1] = 0LL;
            v17[2] = 0LL;
            *((_DWORD *)v17 + 6) = 0;
            *((_BYTE *)v17 + 28) = 1;
          }
          else
          {
            v18 = 0LL;
          }
          *(_QWORD *)((char *)*v3 + v16) = v18;
          v19 = -(*(_QWORD *)((char *)*v3 + v16) != 0LL);
          v16 += 8LL;
          v8 = ~v19 & 0x80004005;
          --v20;
        }
        while ( v20 );
        if ( v8 >= 0 )
        {
LABEL_29:
          *((_DWORD *)this + 4) = 0;
          *((_QWORD *)this + 3) = 0LL;
          v21 = v40;
          for ( i = 0; i < v21; ++i )
          {
            v23 = 0;
            if ( v39 )
            {
              do
              {
                v24 = v34[3];
                if ( v24 )
                {
                  v25 = 255 * v34[2] / v24;
                  v34[2] = v25;
                  v26 = 255 * v34[1] / v24;
                  v34[1] = v26;
                  v27 = 255 * *v34 / v24;
                  v28 = v27;
                  *v34 = v27;
                  if ( (unsigned __int8)v26 > (unsigned __int8)v27 )
                    v28 = v26;
                  if ( (unsigned __int8)v25 <= v28 )
                  {
                    v29 = v27;
                    if ( (unsigned __int8)v26 > (unsigned __int8)v27 )
                      v29 = v26;
                  }
                  else
                  {
                    v29 = v25;
                  }
                  v30 = v27;
                  if ( (unsigned __int8)v26 < (unsigned __int8)v27 )
                    v30 = v26;
                  if ( (unsigned __int8)v25 >= v30 )
                  {
                    LOBYTE(v25) = v27;
                    if ( (unsigned __int8)v26 < (unsigned __int8)v27 )
                      LOBYTE(v25) = v26;
                  }
                  v31 = v29 - (unsigned int)(unsigned __int8)v25 <= CAutoColorization::s_uGrayThreshold;
                  *((double *)this + 3) = (double)(v29 - (unsigned __int8)v25) + *((double *)this + 3);
                  if ( !v31 )
                  {
                    v32 = *((_QWORD *)*v3
                          + *v34 / (0xFF / v35 + 1)
                          + v35 * (v34[1] / (0xFF / v35 + 1) + v35 * (v34[2] / (0xFF / v35 + 1))));
                    *(double *)v32 = (double)v34[2] + *(double *)v32;
                    *(double *)(v32 + 8) = (double)v34[1] + *(double *)(v32 + 8);
                    v33 = *v34;
                    ++*(_DWORD *)(v32 + 24);
                    *(double *)(v32 + 16) = (double)v33 + *(double *)(v32 + 16);
                    ++*((_DWORD *)this + 4);
                  }
                }
                v34 += 4;
                ++v23;
              }
              while ( v23 < v39 );
              v21 = v40;
            }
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
        v12 = 0LL;
        v13 = v9;
        do
        {
          v14 = *(CPixelBucket **)((char *)*v3 + v12);
          if ( v14 )
            CPixelBucket::`scalar deleting destructor'(v14, v10);
          v12 += 8LL;
          --v13;
        }
        while ( v13 );
      }
      LocalFree(*v3);
      *v3 = 0LL;
    }
  }
  return (unsigned int)v8;
}
