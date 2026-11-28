/*
 * XREFs of ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800338BC
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180033770 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ?_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z @ 0x18003319C (-_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z.c)
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180033770 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z @ 0x1800351C4 (-_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x180035270 (-_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CAssocApplicationElement::_CacheAppDisplayInfo(CAssocApplicationElement *this)
{
  bool v2; // zf
  int v3; // eax
  const unsigned __int16 **v4; // r14
  const unsigned __int16 **v5; // rsi
  LPWSTR v6; // rcx
  LPWSTR ppwsz; // [rsp+20h] [rbp-20h] BYREF
  void *v8; // [rsp+28h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 185) )
  {
    ppwsz = 0LL;
    v2 = *((_BYTE *)this + 184) == 0;
    *((_BYTE *)this + 185) = 1;
    if ( v2 )
      v3 = CAssocApplicationElement::QueryString((__int64)this + 8, 34013210LL, 0LL, &ppwsz);
    else
      v3 = SHStrDupW(*((LPCWSTR *)this + 5), &ppwsz);
    if ( v3 >= 0 )
    {
      v4 = (const unsigned __int16 **)((char *)this + 192);
      _GetMuiStringFromApplicationsRegistration(ppwsz, L"FriendlyAppName", (unsigned __int16 **)this + 24);
      v5 = (const unsigned __int16 **)((char *)this + 200);
      _GetMuiStringFromApplicationsRegistration(ppwsz, L"ApplicationCompany", (unsigned __int16 **)this + 25);
      if ( !*((_QWORD *)this + 24) )
        _GetValueFromPersistentAppInfoCache(ppwsz, L"FriendlyAppName", (unsigned __int16 **)this + 24);
      if ( !*v5 )
        _GetValueFromPersistentAppInfoCache(ppwsz, L"ApplicationCompany", (unsigned __int16 **)this + 25);
      if ( !*v4 || !*v5 )
      {
        v8 = 0LL;
        if ( (int)SHSimpleItemFromAttributes(ppwsz, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v8) >= 0 )
        {
          if ( !*v4
            && (*(int (__fastcall **)(void *, const PROPERTYKEY *, const unsigned __int16 **))(*(_QWORD *)v8 + 136LL))(
                 v8,
                 &PKEY_FileDescription,
                 v4) < 0 )
          {
            (*(void (__fastcall **)(void *, _QWORD, const unsigned __int16 **))(*(_QWORD *)v8 + 40LL))(v8, 0LL, v4);
          }
          if ( !*v5 )
            (*(void (__fastcall **)(void *, const PROPERTYKEY *, const unsigned __int16 **))(*(_QWORD *)v8 + 136LL))(
              v8,
              &PKEY_Company,
              v5);
          _UpdateValueInPersistentAppInfoCache(ppwsz, L"FriendlyAppName", *v4);
          _UpdateValueInPersistentAppInfoCache(ppwsz, L"ApplicationCompany", *v5);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
      }
    }
    v6 = ppwsz;
    ppwsz = 0LL;
    CoTaskMemFree(v6);
  }
}
