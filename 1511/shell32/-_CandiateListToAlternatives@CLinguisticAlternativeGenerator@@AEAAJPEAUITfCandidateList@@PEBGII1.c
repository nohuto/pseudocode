/*
 * XREFs of ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x1803EDF04
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1803ECEF0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x1803EED50 (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x1803EEDF8 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1803EF0E4 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_CandiateListToAlternatives(
        CLinguisticAlternativeGenerator *this,
        struct ITfCandidateList *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        unsigned int *a7,
        unsigned __int16 ***a8)
{
  struct ITfCandidateList *v8; // rdi
  int v9; // ebx
  unsigned int v10; // ecx
  unsigned int v11; // esi
  unsigned int v12; // r15d
  unsigned __int16 **v13; // r14
  CLinguisticAlternativeGenerator *v14; // rcx
  void *v19; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 **v20; // [rsp+50h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-18h] BYREF

  v8 = a2;
  *a8 = 0LL;
  *a7 = 0;
  v9 = ((__int64 (__fastcall *)(struct ITfCandidateList *, void **))a2->lpVtbl->GetCandidateNum)(a2, &v19);
  if ( v9 >= 0 )
  {
    if ( (_DWORD)v19 )
    {
      v20 = 0LL;
      if ( is_mul_ok((unsigned int)v19, 8uLL) )
      {
        v9 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v19, 1, 8LL * (unsigned int)v19, (void **)&v20);
        if ( v9 >= 0 )
        {
          v10 = (unsigned int)v19;
          v11 = 0;
          v12 = 0;
          v13 = v20;
          if ( (_DWORD)v19 )
          {
            while ( v9 >= 0 )
            {
              v20 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
              v9 = ((__int64 (__fastcall *)(struct ITfCandidateList *, _QWORD, unsigned __int16 ***))v8->lpVtbl->GetCandidate)(
                     v8,
                     v12,
                     &v20);
              if ( v9 >= 0 )
              {
                bstrString = 0LL;
                v9 = (*((__int64 (__fastcall **)(unsigned __int16 **, BSTR *))*v20 + 3))(v20, &bstrString);
                if ( v9 >= 0 && CLinguisticAlternativeGenerator::_IsSafeAlternativeString(v14, bstrString) )
                {
                  v9 = CLinguisticAlternativeGenerator::_SubstituteAlternative(
                         (CLinguisticAlternativeGenerator *)&v13[v11],
                         a3,
                         a4,
                         a5,
                         bstrString,
                         &v13[v11]);
                  if ( v9 >= 0 )
                    ++v11;
                }
                SysFreeString(bstrString);
                v8 = a2;
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
              v10 = (unsigned int)v19;
              if ( ++v12 >= (unsigned int)v19 )
                goto LABEL_16;
            }
          }
          else
          {
LABEL_16:
            if ( v9 >= 0 )
            {
              *a7 = v11;
              *a8 = v13;
              return (unsigned int)v9;
            }
          }
          CLinguisticAlternativeGenerator::s_FreeAlternatives(v10, v13);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v9;
}
