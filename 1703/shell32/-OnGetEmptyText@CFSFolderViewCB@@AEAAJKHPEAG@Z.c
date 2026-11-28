/*
 * XREFs of ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z @ 0x18001C1A0
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180045B70 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPathDriveType@CFSFolderViewCB@@AEAAIXZ @ 0x18001C0E0 (-GetPathDriveType@CFSFolderViewCB@@AEAAIXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetEmptyText(CFSFolderViewCB *this, __int64 a2, UINT a3, unsigned __int16 *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rbx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+58h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 96LL))(*((_QWORD *)this + 10), &v14);
  if ( v7 >= 0 )
  {
    if ( v14 )
    {
      return LoadStringW(g_hinst, 0x3132u, a4, a3) == 0 ? 0x80004005 : 0;
    }
    else
    {
      if ( (unsigned int)CFSFolderViewCB::GetPathDriveType(this) != 3 )
        goto LABEL_12;
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 10))(
             *((_QWORD *)this + 10),
             &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
             &v13);
      if ( v7 >= 0 )
      {
        v12 = 0LL;
        v8 = v13;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
               v8,
               &OID_PrivateProfile,
               &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
               &v12);
        if ( v7 >= 0 )
        {
          pv = 0LL;
          v9 = v12;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, _DWORD, LPVOID *))(*(_QWORD *)v9 + 48LL))(
                 v9,
                 L".ShellClassInfo",
                 L"EmptyText",
                 0LL,
                 0,
                 &pv);
          if ( v7 >= 0 )
            v7 = SHLoadIndirectString((PCWSTR)pv, a4, a3, 0LL);
          if ( pv )
            CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      if ( v7 < 0 )
      {
LABEL_12:
        LoadStringW(g_hinst, 0x103Fu, a4, a3);
        return 0;
      }
    }
  }
  return (unsigned int)v7;
}
