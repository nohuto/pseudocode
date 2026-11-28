/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C5BDC
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C5110 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800D4D20 (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804C43B4 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804C4DF8 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804C5A94 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C6114 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x1804C6300 (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1804C6BBC (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804C73D4 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1804C75C4 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  CAutoColorImageData *v3; // rbx
  CAutoColorization *v5; // r12
  struct CPixelBucket *v6; // r14
  CAutoColorImageData *v7; // rbx
  struct CPixelBucket **v8; // rsi
  unsigned int v9; // r13d
  unsigned int v10; // ecx
  __int64 v11; // r15
  unsigned int v12; // edx
  double v13; // xmm6_8
  DWORD SysColor; // eax
  _QWORD *v15; // rdx
  unsigned int v16; // r13d
  __int64 v17; // rax
  bool v18; // cf
  __int64 v19; // rax
  _DWORD *v20; // rax
  char *v21; // rsi
  unsigned int v22; // ecx
  double v23; // xmm7_8
  CAutoColorImageData *v24; // r15
  unsigned int v25; // eax
  struct CPixelBucket **v26; // r12
  unsigned int v27; // r15d
  char *v28; // rbx
  __int64 v29; // rax
  struct CPixelBucket *v30; // rax
  char *v31; // r14
  unsigned int v32; // r15d
  _BYTE *v33; // r12
  unsigned int v34; // r8d
  CAutoColorImageData *v35; // [rsp+28h] [rbp-79h] BYREF
  CAutoColorization *v36; // [rsp+30h] [rbp-71h]
  unsigned int v37; // [rsp+38h] [rbp-69h]
  __int64 v38; // [rsp+40h] [rbp-61h]
  CAutoColorImageData *v39; // [rsp+48h] [rbp-59h] BYREF
  int v40; // [rsp+50h] [rbp-51h]
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v42; // [rsp+60h] [rbp-41h]
  __int64 v43; // [rsp+68h] [rbp-39h]
  __int64 v44; // [rsp+70h] [rbp-31h]
  double v45[3]; // [rsp+78h] [rbp-29h] BYREF
  int v46; // [rsp+90h] [rbp-11h]
  char v47; // [rsp+94h] [rbp-Dh]

  v3 = (CAutoColorImageData *)a3;
  v5 = this;
  v36 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoColorization_Analysis_Start);
  if ( (_DWORD)v3 == 1 )
  {
    if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, &v35) >= 0 )
    {
      v6 = 0LL;
      v7 = v35;
      v8 = (struct CPixelBucket **)*((_QWORD *)v35 + 1);
      v9 = *((_DWORD *)v35 + 4);
      v10 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
      if ( v10 )
      {
        v11 = v10;
        do
        {
          if ( CAutoColorization::s_IsBrighterBucket(*v8, v6, v9) )
            v6 = *v8;
          ++v8;
          --v11;
        }
        while ( v11 );
        if ( v6 )
        {
          *(_DWORD *)v5 = (unsigned __int8)(int)(*((double *)v6 + 2) / (double)*((int *)v6 + 6)) | ((((unsigned __int8)(int)(*(double *)v6 / (double)*((int *)v6 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v6 + 1) / (double)*((int *)v6 + 6))) << 8);
          v12 = (int)(*((double *)v7 + 3) / (double)*((int *)v7 + 8)) + CAutoColorization::s_uAlphaLow;
          if ( CAutoColorization::s_uAlphaHigh < v12 )
            LOBYTE(v12) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v12;
        }
      }
      if ( IsStartMenuEnabled() )
        CAutoColorization::_ComputeColorAlgorithm(
          v5,
          *((struct CPixelBucket ***)v7 + 1),
          CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets,
          *((_DWORD *)v7 + 4));
      CAutoColorImageData::Release(v7);
    }
  }
  else
  {
    v13 = 0.0;
    if ( IsStartMenuEnabled() && (_DWORD)v3 )
    {
      CAutoColorization::_ComputeMultiImageColorStartMenu(v5, a2, (unsigned int)v3);
    }
    else if ( IsStartMenuEnabled() )
    {
      SysColor = GetSysColor(1);
      pv = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v47 = 1;
      v46 = 1;
      v40 = BYTE2(SysColor) | ((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8);
      v45[0] = (double)BYTE2(v40) + 0.0;
      v45[1] = (double)BYTE1(SysColor) + 0.0;
      v45[2] = (double)BYTE2(SysColor) + 0.0;
      if ( (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                  (__int64)&pv,
                  1uLL) >= 0 )
      {
        ++v42;
        v15 = (char *)pv + 8 * v42 - 8;
        if ( v15 )
          *v15 = v45;
        CAutoColorization::_ProcessColorBuckets(v5, &pv);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    v16 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v17 = 32LL * v16;
    if ( !is_mul_ok(v16, 0x20uLL) )
      v17 = -1LL;
    v18 = __CFADD__(v17, 8LL);
    v19 = v17 + 8;
    if ( v18 )
      v19 = -1LL;
    v20 = operator new((DirectUI *)v19, (const struct std::nothrow_t *)&std::nothrow);
    if ( v20 )
    {
      v21 = (char *)(v20 + 2);
      *v20 = v16;
      `vector constructor iterator'(
        (PiiSafeKnownFolder *)(v20 + 2),
        32LL,
        v16,
        (void (__fastcall *)(PiiSafeKnownFolder *))CPixelBucket::CPixelBucket);
    }
    else
    {
      v21 = 0LL;
    }
    if ( v21 )
    {
      v22 = 0;
      v23 = 0.0;
      v40 = 0;
      if ( (_DWORD)v3 )
      {
        v35 = v3;
        do
        {
          if ( *a2 && (int)CMemoryCachedImage::GetImageColorizationData(*a2, &v39) >= 0 )
          {
            v24 = v39;
            v25 = *((_DWORD *)v39 + 4);
            v40 += v25;
            v26 = (struct CPixelBucket **)*((_QWORD *)v39 + 1);
            v37 = v25;
            v23 = v23 + *((double *)v39 + 3);
            v13 = v13 + (double)*((int *)v39 + 8);
            if ( v16 )
            {
              v27 = v37;
              v28 = v21 + 16;
              v29 = v16;
              v38 = v16;
              do
              {
                if ( v28[12] )
                {
                  if ( CAutoColorization::s_MeetsPixelThreshold(*v26, v27) )
                  {
                    v30 = *v26;
                    *((double *)v28 - 2) = *(double *)*v26 + *((double *)v28 - 2);
                    *((double *)v28 - 1) = *((double *)v30 + 1) + *((double *)v28 - 1);
                    *(double *)v28 = *((double *)v30 + 2) + *(double *)v28;
                    *((_DWORD *)v28 + 2) += *((_DWORD *)v30 + 6);
                  }
                  else
                  {
                    v28[12] = 0;
                  }
                  v29 = v38;
                }
                ++v26;
                v28 += 32;
                v38 = --v29;
              }
              while ( v29 );
              v24 = v39;
              v3 = v35;
            }
            CAutoColorImageData::Release(v24);
          }
          ++a2;
          v3 = (CAutoColorImageData *)((char *)v3 - 1);
          v35 = v3;
        }
        while ( v3 );
        v5 = v36;
        v22 = v40;
      }
      v31 = 0LL;
      v32 = 0;
      if ( v16 )
      {
        v33 = v21 + 28;
        do
        {
          if ( *v33
            && CAutoColorization::s_IsBrighterBucket(
                 (struct CPixelBucket *)&v21[32 * v32],
                 (struct CPixelBucket *)v31,
                 v22) )
          {
            v31 = &v21[32 * v32];
          }
          v22 = v40;
          ++v32;
          v33 += 32;
        }
        while ( v32 < v16 );
        v5 = v36;
        if ( v31 )
        {
          *(_DWORD *)v36 = (unsigned __int8)(int)(*((double *)v31 + 2) / (double)*((int *)v31 + 6)) | ((((unsigned __int8)(int)(*(double *)v31 / (double)*((int *)v31 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v31 + 1) / (double)*((int *)v31 + 6))) << 8);
          v34 = CAutoColorization::s_uAlphaLow + (int)(v23 / v13);
          if ( CAutoColorization::s_uAlphaHigh < v34 )
            LOBYTE(v34) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v34;
        }
      }
      `vector destructor iterator'(
        v21,
        32LL,
        *((_DWORD *)v21 - 2),
        (void (__fastcall *)(char *))CStateChangeRegistryPackageChangeListener::SetProgressForApp);
      CZeroInitNew::operator delete(v21 - 8);
    }
  }
  CAutoColorization::_ConstrainHSB(v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoColorization_Analysis_Stop);
}
