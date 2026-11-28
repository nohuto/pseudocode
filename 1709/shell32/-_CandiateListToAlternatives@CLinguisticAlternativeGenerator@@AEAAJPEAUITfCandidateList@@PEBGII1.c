/*
 * XREFs of ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x180381804
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180380890 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x180382518 (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x1803825C8 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1803828EC (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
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
  int v9; // ebx
  unsigned int v10; // ecx
  unsigned int v11; // edi
  unsigned int v12; // r14d
  unsigned __int16 **v13; // rsi
  CLinguisticAlternativeGenerator *v14; // rcx
  void *v18; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 **v19; // [rsp+48h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-10h] BYREF

  *a8 = 0LL;
  *a7 = 0;
  v9 = ((__int64 (__fastcall *)(struct ITfCandidateList *, void **))a2->lpVtbl->GetCandidateNum)(a2, &v18);
  if ( v9 >= 0 )
  {
    if ( (_DWORD)v18 )
    {
      v19 = 0LL;
      if ( is_mul_ok((unsigned int)v18, 8uLL) )
      {
        v9 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v18, 1, 8LL * (unsigned int)v18, (void **)&v19);
        if ( v9 >= 0 )
        {
          v10 = (unsigned int)v18;
          v11 = 0;
          v12 = 0;
          v13 = v19;
          if ( (_DWORD)v18 )
          {
            while ( v9 >= 0 )
            {
              v19 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
              v9 = ((__int64 (__fastcall *)(struct ITfCandidateList *, _QWORD, unsigned __int16 ***))a2->lpVtbl->GetCandidate)(
                     a2,
                     v12,
                     &v19);
              if ( v9 >= 0 )
              {
                bstrString = 0LL;
                v9 = (*((__int64 (__fastcall **)(unsigned __int16 **, BSTR *))*v19 + 3))(v19, &bstrString);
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
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
              v10 = (unsigned int)v18;
              if ( ++v12 >= (unsigned int)v18 )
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
