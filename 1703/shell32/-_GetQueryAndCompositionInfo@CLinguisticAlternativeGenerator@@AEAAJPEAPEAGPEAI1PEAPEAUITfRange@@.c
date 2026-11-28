/*
 * XREFs of ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x180381400
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1803801A0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x1803812E0 (-_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange.c)
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x180381610 (-_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z.c)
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
  __int64 v15; // rbx
  CLinguisticAlternativeGenerator *v16; // rcx
  struct ITfRange *v18; // [rsp+40h] [rbp-C0h] BYREF
  struct ITfRange *v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v23[304]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  FirstCompositionRange = CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
                            v9,
                            *((struct ITfContext **)this + 9),
                            &v18);
  if ( FirstCompositionRange >= 0 )
  {
    v19 = 0LL;
    if ( v18 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, GUID *, struct ITfRange **))v18->lpVtbl->QueryInterface)(
                                v18,
                                &GUID_057a6296_029b_4154_b79a_0d461d4ea94c,
                                &v19);
      if ( FirstCompositionRange >= 0 )
      {
        FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, int *, int *))v19->lpVtbl[1].QueryInterface)(
                                  v19,
                                  &v21,
                                  &v22);
        if ( FirstCompositionRange >= 0 )
        {
          if ( v21 < 0 || v22 < 0 )
            FirstCompositionRange = -2147467259;
          if ( FirstCompositionRange >= 0 )
          {
            FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, _QWORD, _QWORD, _WORD *, int, unsigned int *))v18->lpVtbl->GetText)(
                                      v18,
                                      *((unsigned int *)this + 22),
                                      0LL,
                                      v23,
                                      300,
                                      &v20);
            if ( FirstCompositionRange >= 0 )
            {
              v11 = v20;
              if ( v20 >= 0x12B )
                v11 = 299;
              v12 = (CLinguisticAlternativeGenerator *)(2LL * v11);
              v20 = v11;
              if ( (unsigned __int64)v12 >= 0x258 )
                _report_rangecheckfailure();
              v13 = *((_DWORD *)this + 22);
              v14 = v18;
              v23[v11] = 0;
              FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(v12, v14, v13, a2);
              if ( FirstCompositionRange >= 0 )
              {
                *a3 = v21;
                *a4 = v22;
                *a5 = v18;
                v18 = 0LL;
              }
            }
          }
        }
      }
    }
    else
    {
      v15 = *((_QWORD *)this + 9);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      FirstCompositionRange = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITfRange **))(*(_QWORD *)v15 + 56LL))(
                                v15,
                                *((unsigned int *)this + 22),
                                &v19);
      if ( FirstCompositionRange >= 0 )
        FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(
                                  v16,
                                  v19,
                                  *((_DWORD *)this + 22),
                                  a2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return (unsigned int)FirstCompositionRange;
}
