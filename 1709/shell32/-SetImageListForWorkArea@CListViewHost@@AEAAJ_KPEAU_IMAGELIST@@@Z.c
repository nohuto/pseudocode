/*
 * XREFs of ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z @ 0x18005C378
 * Callers:
 *     _lambda_368e919c65ad55fe31024211a16dfeb1_::operator() @ 0x18007466C (_lambda_368e919c65ad55fe31024211a16dfeb1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetImageListForWorkArea(CListViewHost *this, unsigned int a2, struct _IMAGELIST *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 108))(
         *((_QWORD *)this + 108),
         &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
         &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 3754LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6,
      v10);
    goto LABEL_4;
  }
  v10 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct _IMAGELIST *))(*(_QWORD *)v11 + 1168LL))(
         v11,
         a2,
         5LL,
         a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 3756LL;
    goto LABEL_7;
  }
  v7 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return v7;
}
