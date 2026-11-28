/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800C9C50
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53___ @ 0x1800C6564 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3___ @ 0x1800C66AC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc___ @ 0x1800C6800 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c80367455b4a6ee4b90ef807b16de1bb___ @ 0x1800C6960 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c80367455b4a6ee4b90ef807b16de1bb__.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9B84 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_b9040b4f860c89f38a76563269518c37_::operator() @ 0x180111C20 (_lambda_b9040b4f860c89f38a76563269518c37_--operator().c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39___ @ 0x1803AC3A8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  if ( *((_QWORD *)this + 112) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 112))(
           *((_QWORD *)this + 112),
           &GUID_41989001_ff20_4206_bd96_efd25ec2ad59,
           &v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 3907LL;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v12 + 32LL))(
             v12,
             a2,
             a3,
             a4);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        return v9;
      }
      v11 = 3909LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_5;
  }
  return 2147942421LL;
}
