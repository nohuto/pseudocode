/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C99F0
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C8EB4 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180040F3C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1802F39E0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804C7FC0 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804C8BB4 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804C98A8 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C9EF8 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x1804CA0E4 (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1804CAAFC (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804CB27C (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1804CB46C (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  CAutoColorImageData *v3; // rbx
  CAutoColorization *v5; // r12
  unsigned int v6; // eax
  struct CPixelBucket *v7; // r14
  CAutoColorImageData *v8; // rbx
  struct CPixelBucket **v9; // rsi
  unsigned int v10; // r13d
  unsigned int v11; // ecx
  __int64 v12; // r15
  unsigned int v13; // edx
  double v14; // xmm6_8
  DWORD SysColor; // eax
  _QWORD *v16; // rdx
  unsigned int v17; // r13d
  __int64 v18; // rax
  bool v19; // cf
  __int64 v20; // rax
  _QWORD *v21; // rax
  char *v22; // rsi
  unsigned int v23; // ecx
  double v24; // xmm7_8
  CAutoColorImageData *v25; // r15
  unsigned int v26; // eax
  struct CPixelBucket **v27; // r12
  unsigned int v28; // r15d
  char *v29; // rbx
  __int64 v30; // rax
  struct CPixelBucket *v31; // rax
  char *v32; // r14
  unsigned int v33; // r15d
  _BYTE *v34; // r12
  unsigned int v35; // r8d
  __int64 v36; // rcx
  CAutoColorImageData *v37; // [rsp+28h] [rbp-79h] BYREF
  unsigned int v38; // [rsp+30h] [rbp-71h]
  __int64 v39; // [rsp+38h] [rbp-69h]
  CAutoColorization *v40; // [rsp+40h] [rbp-61h]
  CAutoColorImageData *v41; // [rsp+48h] [rbp-59h] BYREF
  int v42; // [rsp+50h] [rbp-51h]
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v44; // [rsp+60h] [rbp-41h]
  __int64 v45; // [rsp+68h] [rbp-39h]
  __int64 v46; // [rsp+70h] [rbp-31h]
  double v47[3]; // [rsp+78h] [rbp-29h] BYREF
  int v48; // [rsp+90h] [rbp-11h]
  char v49; // [rsp+94h] [rbp-Dh]

  v3 = (CAutoColorImageData *)a3;
  v5 = this;
  v40 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_AutoColorization_Analysis_Start);
  if ( (_DWORD)v3 == 1 )
  {
    if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, &v37) >= 0 )
    {
      v6 = CAutoColorization::s_uBuckets;
      v7 = 0LL;
      v8 = v37;
      v9 = (struct CPixelBucket **)*((_QWORD *)v37 + 1);
      v10 = *((_DWORD *)v37 + 4);
      v11 = v6 * v6 * v6;
      if ( v11 )
      {
        v12 = v11;
        do
        {
          if ( CAutoColorization::s_IsBrighterBucket(*v9, v7, v10) )
            v7 = *v9;
          ++v9;
          --v12;
        }
        while ( v12 );
        if ( v7 )
        {
          *(_DWORD *)v5 = (unsigned __int8)(int)(*((double *)v7 + 2) / (double)*((int *)v7 + 6)) | ((((unsigned __int8)(int)(*(double *)v7 / (double)*((int *)v7 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v7 + 1) / (double)*((int *)v7 + 6))) << 8);
          v13 = (int)(*((double *)v8 + 3) / (double)*((int *)v8 + 8)) + CAutoColorization::s_uAlphaLow;
          if ( CAutoColorization::s_uAlphaHigh < v13 )
            LOBYTE(v13) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v13;
        }
        v6 = CAutoColorization::s_uBuckets;
      }
      CAutoColorization::_ComputeColorAlgorithm(
        v5,
        *((struct CPixelBucket ***)v8 + 1),
        v6 * v6 * v6,
        *((_DWORD *)v8 + 4));
      CAutoColorImageData::Release(v8);
    }
  }
  else
  {
    v14 = 0.0;
    if ( (_DWORD)v3 )
    {
      CAutoColorization::_ComputeMultiImageColorStartMenu(v5, a2, (unsigned int)v3);
    }
    else
    {
      SysColor = GetSysColor(1);
      pv = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v49 = 1;
      v48 = 1;
      v42 = BYTE2(SysColor) | ((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8);
      v47[0] = (double)BYTE2(v42) + 0.0;
      v47[1] = (double)BYTE1(SysColor) + 0.0;
      v47[2] = (double)BYTE2(SysColor) + 0.0;
      if ( (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                  (__int64)&pv,
                  1uLL) >= 0 )
      {
        ++v44;
        v16 = (char *)pv + 8 * v44 - 8;
        if ( v16 )
          *v16 = v47;
        CAutoColorization::_ProcessColorBuckets(v5, &pv);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    v17 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v18 = 32LL * v17;
    if ( !is_mul_ok(v17, 0x20uLL) )
      v18 = -1LL;
    v19 = __CFADD__(v18, 8LL);
    v20 = v18 + 8;
    if ( v19 )
      v20 = -1LL;
    v21 = operator new((DirectUI *)v20, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v21 )
    {
      v22 = (char *)(v21 + 1);
      *v21 = v17;
      `vector constructor iterator'(
        (NULLABLESTRING *)(v21 + 1),
        32LL,
        v17,
        (void (__fastcall *)(NULLABLESTRING *))CPixelBucket::CPixelBucket);
    }
    else
    {
      v22 = 0LL;
    }
    if ( v22 )
    {
      v23 = 0;
      v24 = 0.0;
      v42 = 0;
      if ( (_DWORD)v3 )
      {
        v37 = v3;
        do
        {
          if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, &v41) >= 0 )
          {
            v25 = v41;
            v26 = *((_DWORD *)v41 + 4);
            v42 += v26;
            v27 = (struct CPixelBucket **)*((_QWORD *)v41 + 1);
            v38 = v26;
            v24 = v24 + *((double *)v41 + 3);
            v14 = v14 + (double)*((int *)v41 + 8);
            if ( v17 )
            {
              v28 = v38;
              v29 = v22 + 16;
              v30 = v17;
              v39 = v17;
              do
              {
                if ( v29[12] )
                {
                  if ( CAutoColorization::s_MeetsPixelThreshold(*v27, v28) )
                  {
                    v31 = *v27;
                    *((double *)v29 - 2) = *(double *)*v27 + *((double *)v29 - 2);
                    *((double *)v29 - 1) = *((double *)v31 + 1) + *((double *)v29 - 1);
                    *(double *)v29 = *((double *)v31 + 2) + *(double *)v29;
                    *((_DWORD *)v29 + 2) += *((_DWORD *)v31 + 6);
                  }
                  else
                  {
                    v29[12] = 0;
                  }
                  v30 = v39;
                }
                ++v27;
                v29 += 32;
                v39 = --v30;
              }
              while ( v30 );
              v25 = v41;
              v3 = v37;
            }
            CAutoColorImageData::Release(v25);
          }
          ++a2;
          v3 = (CAutoColorImageData *)((char *)v3 - 1);
          v37 = v3;
        }
        while ( v3 );
        v5 = v40;
        v23 = v42;
      }
      v32 = 0LL;
      v33 = 0;
      if ( v17 )
      {
        v34 = v22 + 28;
        do
        {
          if ( *v34
            && CAutoColorization::s_IsBrighterBucket(
                 (struct CPixelBucket *)&v22[32 * v33],
                 (struct CPixelBucket *)v32,
                 v23) )
          {
            v32 = &v22[32 * v33];
          }
          v23 = v42;
          ++v33;
          v34 += 32;
        }
        while ( v33 < v17 );
        v5 = v40;
        if ( v32 )
        {
          v35 = CAutoColorization::s_uAlphaLow + (int)(v24 / v14);
          v19 = CAutoColorization::s_uAlphaHigh < v35;
          *(_DWORD *)v40 = (unsigned __int8)(int)(*((double *)v32 + 2) / (double)*((int *)v32 + 6)) | ((((unsigned __int8)(int)(*(double *)v32 / (double)*((int *)v32 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v32 + 1) / (double)*((int *)v32 + 6))) << 8);
          if ( v19 )
            LOBYTE(v35) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v35;
        }
      }
      `vector destructor iterator'(
        v22,
        32LL,
        *((_QWORD *)v22 - 1),
        (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
      CZeroInitNew::operator delete(v22 - 8);
    }
  }
  CAutoColorization::_ConstrainHSB(v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v36, &Shell32_AutoColorization_Analysis_Stop);
}
