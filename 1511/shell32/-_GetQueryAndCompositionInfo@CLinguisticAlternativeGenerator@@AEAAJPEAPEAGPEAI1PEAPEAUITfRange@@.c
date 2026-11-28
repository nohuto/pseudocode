/*
 * XREFs of ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1803EE970
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1803ED610 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801661B8 (__report_rangecheckfailure.c)
 *     ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x1803EE830 (-_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange.c)
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x1803EEBA4 (-_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
        CLinguisticAlternativeGenerator *this,
        unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        struct ITfRange **a5)
{
  CLinguisticAlternativeGenerator *v9; // rcx
  int FirstCompositionRange; // ebx
  unsigned int v11; // eax
  CLinguisticAlternativeGenerator *v12; // rcx
  unsigned int v13; // r8d
  struct ITfRange *v14; // rdx
  __int64 v15; // rdi
  CLinguisticAlternativeGenerator *v16; // rcx
  struct ITfRange *v18; // [rsp+30h] [rbp-D0h] BYREF
  struct ITfRange *v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v23[304]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  FirstCompositionRange = CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
                            v9,
                            *((struct ITfContext **)this + 9),
                            &v19);
  if ( FirstCompositionRange >= 0 )
  {
    v18 = 0LL;
    if ( v19 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, GUID *, struct ITfRange **))v19->lpVtbl->QueryInterface)(
                                v19,
                                &GUID_057a6296_029b_4154_b79a_0d461d4ea94c,
                                &v18);
      if ( FirstCompositionRange >= 0 )
      {
        FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, int *, int *))v18->lpVtbl[1].QueryInterface)(
                                  v18,
                                  &v22,
                                  &v20);
        if ( FirstCompositionRange >= 0 )
        {
          if ( v22 < 0 || v20 < 0 )
            FirstCompositionRange = -2147467259;
          if ( FirstCompositionRange >= 0 )
          {
            FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, _QWORD, _QWORD, _WORD *, int, unsigned int *))v19->lpVtbl->GetText)(
                                      v19,
                                      *((unsigned int *)this + 22),
                                      0LL,
                                      v23,
                                      300,
                                      &v21);
            if ( FirstCompositionRange >= 0 )
            {
              v11 = v21;
              if ( v21 >= 0x12B )
                v11 = 299;
              v12 = (CLinguisticAlternativeGenerator *)(2LL * v11);
              v21 = v11;
              if ( (unsigned __int64)v12 >= 0x258 )
                _report_rangecheckfailure();
              v13 = *((_DWORD *)this + 22);
              v14 = v19;
              v23[v11] = 0;
              FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(v12, v14, v13, a2);
              if ( FirstCompositionRange >= 0 )
              {
                *a3 = v22;
                *a4 = v20;
                *a5 = v19;
                v19 = 0LL;
              }
            }
          }
        }
      }
    }
    else
    {
      v15 = *((_QWORD *)this + 9);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      FirstCompositionRange = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITfRange **))(*(_QWORD *)v15 + 56LL))(
                                v15,
                                *((unsigned int *)this + 22),
                                &v18);
      if ( FirstCompositionRange >= 0 )
        FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(
                                  v16,
                                  v18,
                                  *((_DWORD *)this + 22),
                                  a2);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  return (unsigned int)FirstCompositionRange;
}
