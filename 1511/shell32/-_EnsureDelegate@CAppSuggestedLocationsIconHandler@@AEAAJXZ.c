/*
 * XREFs of ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ @ 0x1802E2C28
 * Callers:
 *     ?_ExtractW@CAppSuggestedLocationsIconHandler@@EEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802E2D30 (-_ExtractW@CAppSuggestedLocationsIconHandler@@EEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?_GetIconLocationW@CAppSuggestedLocationsIconHandler@@EEAAJIPEAGIPEAHPEAI@Z @ 0x1802E2DC0 (-_GetIconLocationW@CAppSuggestedLocationsIconHandler@@EEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppSuggestedLocationsIconHandler::_EnsureDelegate(CAppSuggestedLocationsIconHandler *this)
{
  HRESULT v2; // eax
  int v3; // eax
  void *v4; // rdi
  void *ppv; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*((_DWORD *)this + 5) )
  {
    *((_DWORD *)this + 5) = 1;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v2 = SHCreateItemFromParsingName(Filename, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      *((_DWORD *)this + 8) = v2;
      if ( v2 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214fa_0000_0000_c000_000000000046,
               (char *)this + 24);
        v4 = ppv;
        *((_DWORD *)this + 8) = v3;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    else
    {
      *((_DWORD *)this + 8) = ResultFromKnownLastError();
    }
  }
  return *((unsigned int *)this + 8);
}
