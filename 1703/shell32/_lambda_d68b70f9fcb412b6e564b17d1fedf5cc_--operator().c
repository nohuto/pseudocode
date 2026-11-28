/*
 * XREFs of _lambda_d68b70f9fcb412b6e564b17d1fedf5cc_::operator() @ 0x1800C5518
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc___ @ 0x1800C6800 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800C9488 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z @ 0x1800C9AD8 (-SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d68b70f9fcb412b6e564b17d1fedf5cc_::operator()(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v13; // rdx
  struct _IMAGELIST *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 5 * a2;
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(
                                     *(CListViewHost **)a1,
                                     *(_DWORD *)(**(_QWORD **)(a1 + 8) + 20 * a2 + 16));
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 88LL))(
         a3,
         PhysicalIconSizeAdjustedForDPI,
         *(unsigned int *)(**(_QWORD **)(a1 + 8) + 4 * v3 + 16));
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF9D,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  v10 = (*(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)a3 + 112LL))(
          a3,
          &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
          &v14);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF9F,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10,
      (int)v14);
    v11 = CListViewHost::SetImageListForWorkArea(*(CListViewHost **)a1, a2, 0LL);
    v9 = v11;
    if ( v11 >= 0 )
      goto LABEL_4;
    v13 = 4006LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_5;
  }
  v11 = CListViewHost::SetImageListForWorkArea(*(CListViewHost **)a1, a2, v14);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = 4001LL;
    goto LABEL_11;
  }
LABEL_4:
  v9 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return v9;
}
