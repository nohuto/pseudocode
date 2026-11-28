/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x180163538
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804C43B4 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x180221A78 (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoColorImageData::CreateImageColorizationData(
        CAutoColorImageData *this,
        struct CMemoryCachedImage *a2)
{
  void **v2; // rsi
  signed int v4; // edi
  unsigned int v5; // r14d
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  unsigned int v8; // edx
  __int64 v9; // r8
  HDC v10; // r14
  void *v11; // rcx
  __int64 v13; // rbx
  __int64 v14; // r14
  CPixelBucket *v15; // rcx
  __int64 v16; // r14
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  int v19; // edi
  __int64 v20; // r15
  unsigned int v21; // ecx
  unsigned int i; // r14d
  unsigned int v23; // r11d
  unsigned __int8 v24; // al
  int v25; // ecx
  int v26; // r8d
  int v27; // r10d
  int v28; // eax
  int v29; // ecx
  int v30; // r9d
  int v31; // eax
  unsigned __int8 v32; // dl
  unsigned __int8 v33; // dl
  unsigned __int8 v34; // cl
  int v35; // ecx
  __int64 v36; // rdx
  int v37; // eax
  unsigned __int8 *v38; // rbx
  unsigned int v39; // [rsp+40h] [rbp-29h]
  HDC hdc; // [rsp+48h] [rbp-21h]
  HANDLE h; // [rsp+58h] [rbp-11h] BYREF
  _BYTE pv[4]; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v44; // [rsp+64h] [rbp-5h]
  unsigned int v45; // [rsp+68h] [rbp-1h]
  unsigned __int8 *v46; // [rsp+78h] [rbp+Fh]
  unsigned int v47; // [rsp+80h] [rbp+17h] BYREF
  unsigned int v48; // [rsp+84h] [rbp+1Bh] BYREF

  v2 = (void **)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v4 = -2147467259;
  v5 = CAutoColorization::s_uWidth;
  v6 = CAutoColorization::s_uHeight;
  v39 = CAutoColorization::s_uBuckets;
  v7 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 16LL))(
         a2,
         &v48,
         &v47) >= 0 )
  {
    if ( !v5 || v5 > v48 )
      v5 = v48;
    if ( !v6 || v6 > v47 )
      v6 = v47;
  }
  *((_DWORD *)this + 8) = v5 * v6;
  hdc = CreateCompatibleDC(0LL);
  if ( !hdc )
    goto LABEL_58;
  v9 = v5;
  v10 = hdc;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, HDC, __int64, _QWORD, int, HANDLE *, _QWORD))(*(_QWORD *)a2 + 24LL))(
         a2,
         hdc,
         v9,
         v6,
         1,
         &h,
         0LL) >= 0 )
  {
    if ( GetObjectW(h, 32, pv) == 32 )
    {
      *v2 = 0LL;
      v38 = v46;
      v20 = v7;
      if ( is_mul_ok(v7, 8uLL) && (int)CTLocalAllocPolicy::Alloc(v11, 64, 8LL * v7, v2) >= 0 )
      {
        v4 = 0;
        if ( !v7 )
          goto LABEL_59;
        v16 = 0LL;
        do
        {
          if ( v4 >= 0
            && (v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow), (v18 = v17) != 0LL) )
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
          *(_QWORD *)((char *)*v2 + v16) = v18;
          v19 = -(*(_QWORD *)((char *)*v2 + v16) != 0LL);
          v16 += 8LL;
          v4 = ~v19 & 0x80004005;
          --v20;
        }
        while ( v20 );
        if ( v4 >= 0 )
        {
LABEL_59:
          *((_DWORD *)this + 4) = 0;
          *((_QWORD *)this + 3) = 0LL;
          v21 = v45;
          for ( i = 0; i < v21; ++i )
          {
            v23 = 0;
            if ( v44 )
            {
              do
              {
                v24 = v38[3];
                if ( v24 )
                {
                  v25 = v38[1];
                  v26 = v24;
                  v27 = 255 * v38[2] / v24;
                  v38[2] = v27;
                  v28 = 255 * v25;
                  v29 = *v38;
                  v30 = v28 / v26;
                  v38[1] = v28 / v26;
                  v31 = 255 * v29 / v26;
                  v32 = v31;
                  *v38 = v31;
                  if ( (unsigned __int8)v30 > (unsigned __int8)v31 )
                    v32 = v30;
                  if ( (unsigned __int8)v27 <= v32 )
                  {
                    v33 = v31;
                    if ( (unsigned __int8)v30 > (unsigned __int8)v31 )
                      v33 = v30;
                  }
                  else
                  {
                    v33 = v27;
                  }
                  v34 = v31;
                  if ( (unsigned __int8)v30 < (unsigned __int8)v31 )
                    v34 = v30;
                  if ( (unsigned __int8)v27 >= v34 )
                  {
                    LOBYTE(v27) = v31;
                    if ( (unsigned __int8)v30 < (unsigned __int8)v31 )
                      LOBYTE(v27) = v30;
                  }
                  v35 = v33 - (unsigned __int8)v27;
                  *((double *)this + 3) = (double)v35 + *((double *)this + 3);
                  if ( v35 > CAutoColorization::s_uGrayThreshold )
                  {
                    v36 = *((_QWORD *)*v2
                          + *v38 / (0xFF / v39 + 1)
                          + v39 * (v38[1] / (0xFF / v39 + 1) + v39 * (v38[2] / (0xFF / v39 + 1))));
                    *(double *)v36 = (double)v38[2] + *(double *)v36;
                    *(double *)(v36 + 8) = (double)v38[1] + *(double *)(v36 + 8);
                    v37 = *v38;
                    ++*(_DWORD *)(v36 + 24);
                    *(double *)(v36 + 16) = (double)v37 + *(double *)(v36 + 16);
                    ++*((_DWORD *)this + 4);
                  }
                }
                v38 += 4;
                ++v23;
              }
              while ( v23 < v44 );
              v21 = v45;
            }
          }
        }
        v10 = hdc;
      }
    }
    DeleteObject(h);
  }
  DeleteDC(v10);
  if ( v4 < 0 )
  {
LABEL_58:
    if ( *v2 )
    {
      if ( v7 )
      {
        v13 = 0LL;
        v14 = v7;
        do
        {
          v15 = *(CPixelBucket **)((char *)*v2 + v13);
          if ( v15 )
            CPixelBucket::`scalar deleting destructor'(v15, v8);
          v13 += 8LL;
          --v14;
        }
        while ( v14 );
      }
      LocalFree(*v2);
      *v2 = 0LL;
    }
  }
  return (unsigned int)v4;
}
