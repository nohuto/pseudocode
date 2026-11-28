/*
 * XREFs of BindCtx_SetMode @ 0x18020CD18
 * Callers:
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801CBF44 (-_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18020CC58 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801765E0 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *a1, int a2, LPBC *a3)
{
  HRESULT BindCtx; // edi
  _DWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+28h] [rbp-40h]
  int v10; // [rsp+2Ch] [rbp-3Ch]

  BindCtx = 0;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v8[1] = 0;
  v10 = 0;
  v8[0] = 16;
  v9 = a2;
  if ( a1 )
  {
    BindCtx = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->GetBindOptions)(a1, v8);
    v9 = a2;
  }
  if ( BindCtx < 0 || (BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->SetBindOptions)(*a3, v8), BindCtx < 0) )
    SafeRelease<IQueryContinue>((__int64 *)a3);
  return (unsigned int)BindCtx;
}
