/*
 * XREFs of ?_EnsureEnumerator@CMVQueryEnumString@@AEAAJXZ @ 0x18039B008
 * Callers:
 *     ?_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z @ 0x18039CE00 (-_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMVQueryEnumString::_EnsureEnumerator(void **this)
{
  HRESULT v1; // esi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  BOOL SecuritySet[4]; // [rsp+40h] [rbp-30h] BYREF
  BOOL v7[4]; // [rsp+50h] [rbp-20h] BYREF

  v1 = 0;
  if ( !this[6] )
  {
    v1 = CoCreateInstance(&CLSID_KnownAutoListManager, 0LL, 1u, &GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e, &ppv);
    if ( v1 >= 0 )
    {
      *(_OWORD *)v7 = AUTOLISTID_Index;
      v1 = (*(__int64 (__fastcall **)(LPVOID, BOOL *, _QWORD, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v7,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             SecuritySet);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               0LL,
               &BHID_SFObject,
               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               v7);
        if ( v1 >= 0 )
        {
          v1 = (*(__int64 (__fastcall **)(_QWORD, char *, LPCITEMIDLIST *))(**(_QWORD **)v7 + 192LL))(
                 *(_QWORD *)v7,
                 (char *)this + 16,
                 &pidl);
          if ( v1 >= 0 )
          {
            v1 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, this + 5);
            if ( v1 >= 0 )
              v1 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, char *))(*(_QWORD *)this[5] + 32LL))(
                     this[5],
                     0LL,
                     32LL,
                     (char *)this + 48);
            CoTaskMemFree((LPVOID)pidl);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
