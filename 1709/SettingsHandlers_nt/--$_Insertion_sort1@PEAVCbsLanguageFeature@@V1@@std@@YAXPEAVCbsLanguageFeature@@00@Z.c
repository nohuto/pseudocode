/*
 * XREFs of ??$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18011F570
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x180120188 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1801213EC (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x18012202C (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18012213C (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

void __fastcall std::_Insertion_sort1<CbsLanguageFeature *,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rcx
  char v8; // al
  __int64 v9; // [rsp+20h] [rbp-58h] BYREF
  void *v10; // [rsp+28h] [rbp-50h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 48; i != a2; i += 48LL )
    {
      v5 = i;
      CbsLanguageFeature::CbsLanguageFeature(&v9, i);
      v6 = i;
      if ( (unsigned __int8)CbsLanguageFeature::operator<(&v9, a1) )
      {
        if ( a1 != i )
        {
          do
          {
            v6 -= 48LL;
            CbsLanguageFeature::operator=(v6 + 48, v6);
          }
          while ( v6 != a1 );
        }
        v7 = a1;
      }
      else
      {
        while ( 1 )
        {
          v6 -= 48LL;
          v8 = CbsLanguageFeature::operator<(&v9, v6);
          v7 = v5;
          if ( !v8 )
            break;
          CbsLanguageFeature::operator=(v5, v6);
          v5 = v6;
        }
      }
      CbsLanguageFeature::operator=(v7, &v9);
      std::wstring::_Tidy(&v10, 1, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
}
