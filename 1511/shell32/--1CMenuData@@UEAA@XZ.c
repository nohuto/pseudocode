/*
 * XREFs of ??1CMenuData@@UEAA@XZ @ 0x180553964
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z @ 0x180553AE0 (--_ECMenuData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  __int64 v2; // rcx
  __int16 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]

  *(_QWORD *)this = &CMenuData::`vftable';
  v3 = 0x4000;
  v2 = *((_QWORD *)this + 4);
  v4 = 0LL;
  IUnknown_Exec(v2, &CLSID_MenuBand, 18LL, 0LL, &v3, 0LL);
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 4);
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
}
