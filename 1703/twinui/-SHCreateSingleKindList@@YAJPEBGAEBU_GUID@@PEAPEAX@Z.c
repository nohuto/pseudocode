/*
 * XREFs of ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801D6EE0
 * Callers:
 *     _lambda_b1f9cb55853c1e54fd43fdf532f80b83_::operator() @ 0x1801D46D4 (_lambda_b1f9cb55853c1e54fd43fdf532f80b83_--operator().c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801D530C (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateSingleKindList(IVisibleInDescription *ppv, IKindDescriptionFactory *pszKind, void **riid)
{
  HRESULT Instance; // ebx
  IVisibleInDescription *pvid; // [rsp+40h] [rbp+8h] BYREF
  IKindDescriptionFactory *pkdf; // [rsp+48h] [rbp+10h] BYREF

  pkdf = pszKind;
  pvid = ppv;
  *riid = 0LL;
  Instance = CoCreateInstance(
               &GUID_1c1800c1_3258_44c2_be80_3deadb6c5e39,
               0LL,
               1u,
               &GUID_fdada2fa_894d_47d8_ae78_adf1fd7f28df,
               (LPVOID *)&pkdf);
  if ( Instance >= 0 )
  {
    Instance = pkdf->CreateKindDescription(pkdf, L"item", &GUID_1d17905d_aeb6_4ac9_8cd5_2c103f186212, (void **)&pvid);
    if ( Instance >= 0 )
    {
      Instance = pkdf->CreateKindList(pkdf, pvid, &GUID_d18f09e2_81c2_4217_a295_43b66fa4e495, riid);
      pvid->Release(pvid);
    }
    pkdf->Release(pkdf);
  }
  return (unsigned int)Instance;
}
