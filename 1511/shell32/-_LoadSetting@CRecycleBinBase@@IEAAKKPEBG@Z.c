/*
 * XREFs of ?_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z @ 0x1800B0784
 * Callers:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x1800B0804 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_LoadSetting(CRecycleBinBase *this, unsigned int a2, const unsigned __int16 *a3)
{
  HKEY v5; // rcx
  BYTE Data[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int lpData; // [rsp+38h] [rbp-20h] BYREF
  DWORD v9; // [rsp+3Ch] [rbp-1Ch] BYREF

  *(_DWORD *)Data = a2;
  lpData = a2;
  v5 = (HKEY)*((_QWORD *)this + 9);
  v9 = 4;
  if ( !RegQueryValueExW(v5, a3, 0LL, 0LL, (LPBYTE)&lpData, &v9) )
    return lpData;
  RegSetValueExW(*((HKEY *)this + 9), a3, 0, 4u, Data, 4u);
  return *(unsigned int *)Data;
}
