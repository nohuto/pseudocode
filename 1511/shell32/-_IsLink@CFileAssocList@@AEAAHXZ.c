/*
 * XREFs of ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1800811F0
 * Callers:
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x180081310 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x18007FC50 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180080EB4 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileAssocList::_IsLink(CFileAssocList *this, __int64 a2, const struct _GUID *a3)
{
  unsigned int v3; // edi
  __int64 (__fastcall *v6)(__int64, int); // rbp
  int Exists; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 25) )
  {
    *((_DWORD *)this + 25) = 2;
    v8 = 0LL;
    if ( (int)CAssocListBase::GetAssoc(this, a2, a3, (void **)&v8) >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v8 + 48LL);
      if ( v6 == CAssocProgidElement::QueryExists )
        Exists = CAssocProgidElement::QueryExists(v8, 17760256);
      else
        Exists = ((__int64 (__fastcall *)(__int64, __int64, const wchar_t *))v6)(v8, 17760256LL, L"IsShortcut");
      if ( Exists >= 0 )
        *((_DWORD *)this + 25) = 1;
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v8);
  }
  LOBYTE(v3) = *((_DWORD *)this + 25) == 1;
  return v3;
}
