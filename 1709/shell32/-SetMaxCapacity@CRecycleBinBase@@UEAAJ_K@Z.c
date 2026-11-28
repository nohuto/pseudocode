/*
 * XREFs of ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z @ 0x18040CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ @ 0x18001B068 (-_GetDiskSize@CRecycleBinBase@@IEAA_KXZ.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x1800A8830 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_SaveSetting@CRecycleBinBase@@IEAAJKPEBG@Z @ 0x18040DC6C (-_SaveSetting@CRecycleBinBase@@IEAAJKPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinBase::SetMaxCapacity(CRecycleBinBase *this, unsigned __int64 a2)
{
  unsigned int v5; // esi
  HKEY v6; // rcx
  BYTE Data[8]; // [rsp+30h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  v5 = -2147024809;
  if ( a2 >= 0x100000 && a2 <= (unsigned __int64)CRecycleBinBase::_GetDiskSize((LPCWSTR *)this) )
  {
    CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
    if ( a2 < *((_QWORD *)this + 11) )
    {
      v6 = (HKEY)*((_QWORD *)this + 9);
      *(_DWORD *)Data = 1;
      RegSetValueExW(v6, L"NeedToPurge", 0, 4u, Data, 4u);
    }
    *((_QWORD *)this + 11) = a2;
    CRecycleBinBase::_SaveSetting(this, a2 >> 20, L"MaxCapacity");
    return 0;
  }
  return v5;
}
