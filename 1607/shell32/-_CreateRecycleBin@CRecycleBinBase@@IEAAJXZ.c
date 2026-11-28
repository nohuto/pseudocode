/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1804990CC
 * Callers:
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x1804992CC (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x180499F48 (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 * Callees:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800A9688 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800AB320 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x1800AF6C4 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleBin(LPCWCH *this)
{
  __int64 v2; // rdx
  int RecreatableRecycleBinLocation; // ebx
  unsigned __int64 v4; // r8
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  RecreatableRecycleBinLocation = GetRecreatableRecycleBinLocation(
                                    this[5],
                                    1,
                                    (enum tagRECYCLEBIN_TYPE *)v6,
                                    (unsigned __int16 **)&pv);
  if ( RecreatableRecycleBinLocation >= 0 )
  {
    RecreatableRecycleBinLocation = EnsureRecycleBinLocation(this[5], v2, v4);
    if ( RecreatableRecycleBinLocation >= 0 )
      CRecycleBinBase::_LoadVolumePolicyAndSettings((CRecycleBinBase *)this);
    CoTaskMemFree(pv);
  }
  return (unsigned int)RecreatableRecycleBinLocation;
}
