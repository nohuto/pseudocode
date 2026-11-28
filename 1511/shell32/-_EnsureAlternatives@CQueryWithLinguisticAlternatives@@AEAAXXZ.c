/*
 * XREFs of ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x1803EE364
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x1803ED1C0 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 *     ?GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x1803ED250 (-GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 *     ?GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x1803ED2E0 (-GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1803EF0E4 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 */

void __fastcall CQueryWithLinguisticAlternatives::_EnsureAlternatives(CQueryWithLinguisticAlternatives *this)
{
  __int64 v2; // rsi
  unsigned __int16 **v3; // rdx
  unsigned int v4; // ecx
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  BOOL v9[2]; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 13) )
  {
    v2 = *((_QWORD *)this + 3);
    *(_QWORD *)v9 = 0LL;
    *((_DWORD *)this + 13) = 1;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v9);
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, BOOL *))(*(_QWORD *)v2 + 56LL))(
           v2,
           *((_QWORD *)this + 4),
           *((unsigned int *)this + 10),
           *((unsigned int *)this + 11),
           v9) >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v9)(
             *(_QWORD *)v9,
             &GUID_0c30eaaa_3f0e_498c_a945_eaf953341f8d,
             &v8) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v10, &v7);
        v3 = (unsigned __int16 **)*((_QWORD *)this + 8);
        v4 = *((_DWORD *)this + 14);
        v5 = v7;
        v6 = v10;
        *((_DWORD *)this + 13) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(v4, v3);
        *((_DWORD *)this + 14) = v6;
        *((_QWORD *)this + 8) = v5;
        *((_DWORD *)this + 12) = 1;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v9);
  }
}
