/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x180448EF0
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180449BFC (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoColorImageData::CreateImageColorizationData(
        CAutoColorImageData *this,
        struct CMemoryCachedImage *a2)
{
  unsigned int v2; // eax
  void **v3; // rbx
  unsigned int v4; // esi
  unsigned int v5; // r14d
  signed int v8; // edi
  unsigned int v9; // r15d
  void *v10; // rcx
  unsigned __int8 *v11; // r14
  __int64 v12; // r12
  __int64 v13; // rsi
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // ecx
  unsigned int i; // esi
  unsigned int v19; // r11d
  unsigned __int8 v20; // al
  unsigned int v21; // ecx
  unsigned int v22; // r9d
  unsigned int v23; // eax
  unsigned __int8 v24; // r8
  unsigned __int8 v25; // dl
  unsigned __int8 v26; // al
  unsigned __int8 v27; // r10
  unsigned __int8 v28; // cl
  bool v29; // cc
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rsi
  __int64 v33; // r14
  void *v34; // rcx
  unsigned int v36; // [rsp+40h] [rbp-29h]
  HDC hdc; // [rsp+48h] [rbp-21h]
  HANDLE h; // [rsp+50h] [rbp-19h] BYREF
  char pv[4]; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v40; // [rsp+5Ch] [rbp-Dh]
  unsigned int v41; // [rsp+60h] [rbp-9h]
  unsigned __int8 *v42; // [rsp+70h] [rbp+7h]
  unsigned int v43; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v44; // [rsp+7Ch] [rbp+13h] BYREF

  v2 = CAutoColorization::s_uBuckets;
  v3 = (void **)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v4 = CAutoColorization::s_uWidth;
  v5 = CAutoColorization::s_uHeight;
  v36 = v2;
  v8 = -2147467259;
  v9 = v2 * v2 * v2;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 16LL))(
         a2,
         &v43,
         &v44) >= 0 )
  {
    if ( !v4 || v4 > v43 )
      v4 = v43;
    if ( !v5 || v5 > v44 )
      v5 = v44;
  }
  *((_DWORD *)this + 8) = v4 * v5;
  hdc = CreateCompatibleDC(0LL);
  if ( !hdc )
    goto LABEL_52;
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
      v11 = v42;
      v12 = v9;
      if ( is_mul_ok(v9, 8uLL) && (int)CTLocalAllocPolicy::Alloc(v10, 64, 8LL * v9, v3) >= 0 )
      {
        v8 = 0;
        if ( !v9 )
          goto LABEL_21;
        v13 = 0LL;
        do
        {
          if ( v8 >= 0
            && (v14 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow), (v15 = v14) != 0LL) )
          {
            *v14 = 0LL;
            v14[1] = 0LL;
            v14[2] = 0LL;
            *((_DWORD *)v14 + 6) = 0;
            *((_BYTE *)v14 + 28) = 1;
          }
          else
          {
            v15 = 0LL;
          }
          *(_QWORD *)((char *)*v3 + v13) = v15;
          v16 = *(_QWORD *)((char *)*v3 + v13);
          v13 += 8LL;
          v8 = v16 == 0 ? 0x80004005 : 0;
          --v12;
        }
        while ( v12 );
        if ( v16 )
        {
LABEL_21:
          *((_DWORD *)this + 4) = 0;
          *((_QWORD *)this + 3) = 0LL;
          v17 = v41;
          for ( i = 0; i < v17; ++i )
          {
            v19 = 0;
            if ( v40 )
            {
              do
              {
                v20 = v11[3];
                if ( v20 )
                {
                  v21 = v20;
                  v22 = 255 * (unsigned int)v11[2] / v20;
                  v23 = 255 * v11[1];
                  v11[2] = v22;
                  v24 = v23 / v21;
                  v11[1] = v24;
                  v25 = 255 * (unsigned int)*v11 / v21;
                  *v11 = v25;
                  v26 = v24;
                  if ( v24 <= v25 )
                    v26 = v25;
                  if ( (unsigned __int8)v22 <= v26 )
                  {
                    v27 = v25;
                    if ( v24 > v25 )
                      v27 = v24;
                  }
                  else
                  {
                    v27 = v22;
                  }
                  v28 = v24;
                  if ( v24 >= v25 )
                    v28 = v25;
                  if ( (unsigned __int8)v22 >= v28 )
                  {
                    LOBYTE(v22) = v25;
                    if ( v24 < v25 )
                      LOBYTE(v22) = v24;
                  }
                  v29 = v27 - (unsigned int)(unsigned __int8)v22 <= CAutoColorization::s_uGrayThreshold;
                  *((double *)this + 3) = (double)(v27 - (unsigned __int8)v22) + *((double *)this + 3);
                  if ( !v29 )
                  {
                    v30 = *((_QWORD *)*v3
                          + *v11 / (0xFF / v36 + 1)
                          + v36 * (v11[1] / (0xFF / v36 + 1) + v36 * (v11[2] / (0xFF / v36 + 1))));
                    *(double *)v30 = (double)v11[2] + *(double *)v30;
                    *(double *)(v30 + 8) = (double)v11[1] + *(double *)(v30 + 8);
                    v31 = *v11;
                    ++*(_DWORD *)(v30 + 24);
                    *(double *)(v30 + 16) = (double)v31 + *(double *)(v30 + 16);
                    ++*((_DWORD *)this + 4);
                  }
                }
                v11 += 4;
                ++v19;
              }
              while ( v19 < v40 );
              v17 = v41;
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
LABEL_52:
    if ( *v3 )
    {
      if ( v9 )
      {
        v32 = 0LL;
        v33 = v9;
        do
        {
          v34 = *(void **)((char *)*v3 + v32);
          if ( v34 )
            CZeroInitNew::operator delete(v34);
          v32 += 8LL;
          --v33;
        }
        while ( v33 );
      }
      LocalFree(*v3);
      *v3 = 0LL;
    }
  }
  return (unsigned int)v8;
}
