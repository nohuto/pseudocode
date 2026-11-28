/*
 * XREFs of _lambda_368e919c65ad55fe31024211a16dfeb1_::operator() @ 0x18007466C
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1___ @ 0x18005919C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1__.c)
 * Callees:
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18005BE30 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z @ 0x18005C378 (-SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_368e919c65ad55fe31024211a16dfeb1_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v13; // rdx
  struct _IMAGELIST *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 5 * a2;
  v5 = a2;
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
      (void *)0xEEE,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8,
      (int)v14);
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
      (void *)0xEF0,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10,
      (int)v14);
    v11 = CListViewHost::SetImageListForWorkArea(*(CListViewHost **)a1, v5, 0LL);
    v9 = v11;
    if ( v11 >= 0 )
      goto LABEL_4;
    v13 = 3831LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v11,
      (int)v14);
    goto LABEL_5;
  }
  v11 = CListViewHost::SetImageListForWorkArea(*(CListViewHost **)a1, v5, v14);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = 3826LL;
    goto LABEL_11;
  }
LABEL_4:
  v9 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return v9;
}
