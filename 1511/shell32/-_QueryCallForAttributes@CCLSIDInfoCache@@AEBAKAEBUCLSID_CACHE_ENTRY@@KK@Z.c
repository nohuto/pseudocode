/*
 * XREFs of ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x1802CD618
 * Callers:
 *     ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x1802CCF28 (-GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCLSIDInfoCache::_QueryCallForAttributes(
        CCLSIDInfoCache *this,
        const struct CLSID_CACHE_ENTRY *a2,
        int a3,
        unsigned int a4)
{
  unsigned int v7; // r14d
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF

  if ( (*((_BYTE *)a2 + 16) & 4) != 0 || (a4 & *((_DWORD *)a2 + 6)) != 0 )
  {
    if ( (int)SHExtCoCreateInstance(
                (__int64)a2,
                0LL,
                1025LL,
                2,
                (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                (__int64)&v9) < 0 )
    {
      a3 |= 0x40000000u;
    }
    else
    {
      v7 = a4;
      if ( (*((_BYTE *)a2 + 16) & 4) == 0 )
        v7 = *((_DWORD *)a2 + 6);
      v10 = v7;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v9 + 72LL))(v9, 0LL, 0LL, &v10);
      a3 = v7 & v10 | ~v7 & a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return a3 & a4;
}
