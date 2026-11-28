/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18005C504
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1___ @ 0x18005919C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677___ @ 0x1800592F0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_03bf9dc6f48a00eb494eddfe31e5b8d4___ @ 0x180059438 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_03bf9dc6f48a00eb494eddfe31e5b8d4__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_7428625fe311367586e2d6c7c7b6310b___ @ 0x180059588 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_7428625fe311367586e2d6c7c7b6310b__.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18005BD08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18005C424 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146___ @ 0x1803AFEE8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetImageManagerForWorkArea(
        CListViewHost *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 111))(
           *((_QWORD *)this + 111),
           &GUID_41989001_ff20_4206_bd96_efd25ec2ad59,
           &v13);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 3732LL;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL))(
             v13,
             a2,
             a3,
             a4);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        return v9;
      }
      v11 = 3734LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8,
      v12);
    goto LABEL_5;
  }
  return 2147942421LL;
}
