/*
 * XREFs of ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x18024B970
 * Callers:
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x18024A3A0 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18024A298 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFileAssocList::_IsLink(CFileAssocList *this, __int64 a2, const struct _GUID *a3)
{
  unsigned int v3; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 25) )
  {
    *((_DWORD *)this + 25) = 2;
    v6 = 0LL;
    if ( (int)CAssocListBase::GetAssoc(this, a2, a3, &v6) >= 0
      && (*(int (__fastcall **)(void *, __int64, const wchar_t *))(*(_QWORD *)v6 + 48LL))(v6, 17760256LL, L"IsShortcut") >= 0 )
    {
      *((_DWORD *)this + 25) = 1;
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v6);
  }
  LOBYTE(v3) = *((_DWORD *)this + 25) == 1;
  return v3;
}
