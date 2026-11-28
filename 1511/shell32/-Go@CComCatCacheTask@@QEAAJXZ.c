/*
 * XREFs of ?Go@CComCatCacheTask@@QEAAJXZ @ 0x18003F818
 * Callers:
 *     SHWriteClassesOfCategories @ 0x18003F710 (SHWriteClassesOfCategories.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CComCatCacheTask::Go(CComCatCacheTask *this)
{
  HRESULT v2; // esi
  LPVOID v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = CoCreateInstance(&CLSID_SharedTaskScheduler, 0LL, 1u, &GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f, &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, CComCatCacheTask *, void *, _QWORD, int, int))(*(_QWORD *)v4 + 56LL))(
           v4,
           this,
           &unk_1806127C8,
           0LL,
           0x10000000,
           6);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v2;
}
