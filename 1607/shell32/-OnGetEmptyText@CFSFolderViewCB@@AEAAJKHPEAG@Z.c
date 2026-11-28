/*
 * XREFs of ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z @ 0x180196DCC
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18010A030 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z @ 0x180173AF0 (-_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetEmptyText(CFSFolderViewCB *this, __int64 a2, UINT a3, unsigned __int16 *a4)
{
  HRESULT v7; // ebx
  PCWSTR pszSource; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF
  int v11; // [rsp+50h] [rbp-28h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(*((_QWORD *)this + 10) + 312LL) + 104LL))(
         *((_QWORD *)this + 10) + 312LL,
         &v11);
  if ( v7 >= 0 )
  {
    if ( v11 )
    {
      return LoadStringW(g_hinst, 0x3132u, a4, a3) == 0 ? 0x80004005 : 0;
    }
    else
    {
      if ( (unsigned int)CFSFolder::_GetPathDriveType(*((CFSFolder **)this + 10), 0LL) != 3
        || (*(int (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)(*((_QWORD *)this + 10)
                                                                                               + 160LL)
                                                                                   + 24LL))(
             *((_QWORD *)this + 10) + 160LL,
             &OID_PrivateProfile,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             &v10) < 0 )
      {
        goto LABEL_4;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, _DWORD, PCWSTR *))(*(_QWORD *)v10 + 48LL))(
             v10,
             L".ShellClassInfo",
             L"EmptyText",
             0LL,
             0,
             &pszSource);
      if ( v7 >= 0 )
      {
        v7 = SHLoadIndirectString(pszSource, a4, a3, 0LL);
        CoTaskMemFree((LPVOID)pszSource);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v7 < 0 )
      {
LABEL_4:
        LoadStringW(g_hinst, 0x103Fu, a4, a3);
        return 0;
      }
    }
  }
  return (unsigned int)v7;
}
