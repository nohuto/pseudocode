/*
 * XREFs of ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1800D5BD0
 * Callers:
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1800D5C80 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D41D0 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5794 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileAssocList::_IsLink(CFileAssocList *this, __int64 a2, const struct _GUID *a3)
{
  unsigned int v3; // ebx
  __int64 (__fastcall *v5)(__int64, int, const WCHAR *); // rax
  int Exists; // eax
  void *v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 25) )
  {
    *((_DWORD *)this + 25) = 2;
    v8 = 0LL;
    if ( (int)CAssocListBase::GetAssoc(this, a2, a3, &v8) >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(__int64, int, const WCHAR *))(*(_QWORD *)v8 + 48LL);
      if ( v5 == CAssocProgidElement::QueryExists )
        Exists = CAssocProgidElement::QueryExists((__int64)v8, 17760256, L"IsShortcut");
      else
        Exists = v5((__int64)v8, 17760256, L"IsShortcut");
      if ( Exists >= 0 )
        *((_DWORD *)this + 25) = 1;
    }
    ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v8);
  }
  LOBYTE(v3) = *((_DWORD *)this + 25) == 1;
  return v3;
}
