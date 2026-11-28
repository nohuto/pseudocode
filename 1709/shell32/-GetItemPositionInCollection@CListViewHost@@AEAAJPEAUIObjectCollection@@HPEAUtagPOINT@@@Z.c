/*
 * XREFs of ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x1803B1E60
 * Callers:
 *     _lambda_1225476409b261e529629d1814a46045_::operator() @ 0x1803B0770 (_lambda_1225476409b261e529629d1814a46045_--operator().c)
 * Callees:
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180059910 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemPositionInCollection(
        CListViewHost *this,
        struct IObjectCollection *a2,
        __int64 a3,
        struct tagPOINT *a4)
{
  int ItemPosition; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v13 = 0LL;
  *a4 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v13);
  ItemPosition = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                   a2,
                   0LL,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v13);
  v8 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v12 = -1;
    v11 = v13;
    ItemPosition = CListViewHost::GetItemPosition(
                     (CListViewHost *)((char *)this + 72),
                     (const struct tagLCITEM *)&v11,
                     a4);
    v8 = ItemPosition;
    if ( ItemPosition >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 918LL;
  }
  else
  {
    v9 = 916LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
LABEL_7:
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v13);
  return v8;
}
