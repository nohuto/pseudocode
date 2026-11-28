/*
 * XREFs of ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1803ECEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180119E5C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x1803EC45C (--$Make@VCQueryWithLinguisticAlternatives@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithLing.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x1803ED4E8 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x1803EDF04 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 *     ?_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z @ 0x1803EE760 (-_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1803EF0E4 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 *     Template_jqj @ 0x1803EF138 (Template_jqj.c)
 *     Template_jqjqqqq @ 0x1803EF1B8 (Template_jqjqqqq.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::GenerateAlternatives(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        struct IQueryWithLinguisticAlternatives **a5)
{
  __int64 v5; // r13
  unsigned int v7; // eax
  unsigned int v9; // r14d
  char v10; // r12
  int v11; // edi
  CLinguisticAlternativeGenerator *v12; // rcx
  CQueryWithLinguisticAlternatives *v13; // rbx
  unsigned __int16 **v14; // rdx
  unsigned int v15; // ecx
  struct IQueryWithLinguisticAlternatives *v16; // rax
  __int64 v17; // rcx
  const unsigned __int16 *v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+28h] [rbp-D8h]
  unsigned __int16 **v22; // [rsp+58h] [rbp-A8h] BYREF
  struct IQueryWithLinguisticAlternatives **v23; // [rsp+60h] [rbp-A0h]
  unsigned int v24[2]; // [rsp+68h] [rbp-98h] BYREF
  struct ITfCandidateList *v25; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+78h] [rbp-88h] BYREF
  CQueryWithLinguisticAlternatives *v27[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v28[304]; // [rsp+90h] [rbp-70h] BYREF

  v5 = a3;
  v7 = a4;
  v23 = a5;
  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    Template_jqj((_DWORD)a5, (_DWORD)a2, (_DWORD)this + 240, *((unsigned __int16 *)this + 128), (__int64)this + 260);
    v7 = a4;
  }
  v24[0] = 0;
  LOBYTE(v9) = 0;
  v10 = 0;
  if ( !a2 )
  {
    v11 = -2147024809;
    goto LABEL_23;
  }
  v11 = StringCchCopyNW((char *)v28, 300LL, (char *)&a2[v5], v7);
  if ( v11 >= 0 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
    if ( CLinguisticAlternativeGenerator::_GetCandidates(this, v28, &v25) < 0 )
    {
      v11 = -2147467263;
      v10 = 1;
      goto LABEL_22;
    }
    if ( ((int (__fastcall *)(struct ITfCandidateList *, int *))v25->lpVtbl->GetCandidateNum)(v25, &v26) < 0 || !v26 )
    {
      v11 = -2147319765;
      v10 = 2;
      goto LABEL_22;
    }
    v11 = CLinguisticAlternativeGenerator::_CandiateListToAlternatives(v12, v25, a2, v5, a4, v19, v24, &v22);
    if ( v11 < 0 )
    {
      LOBYTE(v9) = v24[0];
      v10 = 3;
      goto LABEL_22;
    }
    Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives>(v27);
    v13 = v27[0];
    v9 = v24[0];
    if ( v27[0] )
    {
      LODWORD(v20) = 1;
      v11 = CQueryWithLinguisticAlternatives::Initialize(v27[0], this, a2, v5, a4, v20);
      if ( v11 >= 0 )
      {
        v14 = (unsigned __int16 **)*((_QWORD *)v13 + 8);
        v15 = *((_DWORD *)v13 + 14);
        *((_DWORD *)v13 + 13) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(v15, v14);
        *((_QWORD *)v13 + 8) = v22;
        *((_DWORD *)v13 + 14) = v9;
        *(_QWORD *)v24 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v24);
        v11 = (**(__int64 (__fastcall ***)(CQueryWithLinguisticAlternatives *, GUID *, unsigned int *))v13)(
                v13,
                &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7,
                v24);
        if ( v11 >= 0 )
        {
          v16 = *(struct IQueryWithLinguisticAlternatives **)v24;
          *(_QWORD *)v24 = 0LL;
          *v23 = v16;
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v24);
        if ( v11 >= 0 )
          goto LABEL_13;
      }
    }
    else
    {
      v11 = -2147024882;
    }
    CLinguisticAlternativeGenerator::s_FreeAlternatives(v9, v22);
LABEL_13:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v27);
LABEL_22:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
  }
LABEL_23:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( a2 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a2[v17] );
    }
    else
    {
      LODWORD(v17) = 0;
    }
    Template_jqjqqqq(
      v17,
      (_DWORD)a2,
      (_DWORD)this + 240,
      *((unsigned __int16 *)this + 128),
      (__int64)this + 260,
      v11,
      v17,
      v9,
      v10);
  }
  return (unsigned int)v11;
}
