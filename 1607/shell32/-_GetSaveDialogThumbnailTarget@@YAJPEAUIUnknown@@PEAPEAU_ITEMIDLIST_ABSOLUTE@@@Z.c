/*
 * XREFs of ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001A154
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180116450 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007C4F0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetSaveDialogThumbnailTarget(struct IUnknown *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  HRESULT DataAndFlags; // ebx
  __int64 v5; // r8
  LPVOID pv; // [rsp+20h] [rbp-238h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-230h] BYREF
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  DataAndFlags = IUnknown_QueryService(
                   a1,
                   &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
                   &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
                   &ppvOut);
  if ( DataAndFlags >= 0 )
  {
    DataAndFlags = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 104LL))(ppvOut, &pv);
    if ( DataAndFlags >= 0 )
    {
      DataAndFlags = StringCchCopyW(v8, 0x104uLL, L"x");
      if ( DataAndFlags >= 0 )
      {
        DataAndFlags = StringCchCatW(v8, 0x104uLL, (const unsigned __int16 *)pv);
        if ( DataAndFlags >= 0 )
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v8, 0LL, v5, a2);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)DataAndFlags;
}
