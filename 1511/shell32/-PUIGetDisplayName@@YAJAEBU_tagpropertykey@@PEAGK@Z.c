/*
 * XREFs of ?PUIGetDisplayName@@YAJAEBU_tagpropertykey@@PEAGK@Z @ 0x1800182CC
 * Callers:
 *     ?GetDisplayName@CPropertyUI@@UEAAJAEBU_GUID@@KKPEAGK@Z @ 0x180018220 (-GetDisplayName@CPropertyUI@@UEAAJAEBU_GUID@@KKPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall PUIGetDisplayName(const struct _tagpropertykey *a1, unsigned __int16 *a2, unsigned int a3)
{
  HRESULT v5; // esi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0;
  v5 = PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( v5 >= 0 )
    {
      v5 = StringCchCopyW(a2, a3, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
