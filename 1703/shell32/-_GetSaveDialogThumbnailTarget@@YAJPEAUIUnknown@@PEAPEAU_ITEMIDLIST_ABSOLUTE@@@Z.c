/*
 * XREFs of ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180392498
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18000B5D4 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180098BB0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall _GetSaveDialogThumbnailTarget(struct IUnknown *a1, LPITEMIDLIST *a2)
{
  HRESULT result; // eax
  int DataAndFlags; // ebx
  __int64 v5; // rdx
  unsigned __int16 *v6; // rcx
  unsigned __int16 v7; // ax
  __int64 v8; // r8
  LPVOID pv; // [rsp+20h] [rbp-238h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-230h] BYREF
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = IUnknown_QueryService(
             a1,
             &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
             &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
             &ppvOut);
  if ( result >= 0 )
  {
    DataAndFlags = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 104LL))(ppvOut, &pv);
    if ( DataAndFlags >= 0 )
    {
      v5 = 260LL;
      DataAndFlags = 0;
      v6 = v11;
      while ( v5 != -2147483386 )
      {
        v7 = *(unsigned __int16 *)((char *)v6 + (char *)L"x" - (char *)v11);
        if ( !v7 )
          break;
        *v6++ = v7;
        if ( !--v5 )
        {
          --v6;
          DataAndFlags = -2147024774;
          break;
        }
      }
      *v6 = 0;
      if ( DataAndFlags >= 0 )
      {
        DataAndFlags = StringCchCatW(v11, 260LL, (char *)pv);
        if ( DataAndFlags >= 0 )
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v11, 0LL, v8, a2);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return DataAndFlags;
  }
  return result;
}
