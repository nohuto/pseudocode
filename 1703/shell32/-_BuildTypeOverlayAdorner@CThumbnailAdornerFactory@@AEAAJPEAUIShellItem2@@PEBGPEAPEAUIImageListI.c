/*
 * XREFs of ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18008ECE8
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18008E980 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18009B438 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18009B8F0 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1803CF2AC (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  int v7; // eax
  __int64 v8; // r8
  int CachedImageIndexW; // ebx
  struct IShellItem2Vtbl *lpVtbl; // rax
  void *v12; // rcx
  int v13; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = _LookupFileClassInt(a3, 5);
  CachedImageIndexW = v7 - 1;
  if ( v7 )
    goto LABEL_2;
  lpVtbl = a2->lpVtbl;
  v15 = 0LL;
  CachedImageIndexW = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         &v15) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t *, LPVOID *))(*(_QWORD *)v15 + 24LL))(
           v15,
           17760256LL,
           L"TypeOverLay",
           &pv) >= 0
      || (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 24LL))(v15, 33619975LL, 0LL, &pv) >= 0 )
    {
      v12 = pv;
      if ( !*(_WORD *)pv )
      {
LABEL_7:
        pv = 0LL;
        CoTaskMemFree(v12);
        goto LABEL_8;
      }
      v13 = PathParseIconLocationW((LPWSTR)pv);
      CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)pv, v13, 0);
    }
    v12 = pv;
    goto LABEL_7;
  }
LABEL_8:
  _SetFileClassInt(a3, 5, CachedImageIndexW + 1);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
LABEL_2:
  if ( CachedImageIndexW > 0 )
    return CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v8, a4);
  else
    return 2147500037LL;
}
