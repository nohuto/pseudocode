/*
 * XREFs of ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18029025C
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180094294 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ImageList_ReplaceIcon @ 0x180063CEC (ImageList_ReplaceIcon.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18008CA64 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18028E9F4 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 */

__int64 __fastcall CIconListControl::_AddIconToList(HIMAGELIST *this, struct IImageList *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // r15d
  int v8; // eax
  WCHAR *v9; // rbx
  unsigned int v10; // edi
  int CachedImageIndexW; // eax
  unsigned int v12; // edi
  int v13; // eax
  HICON v14; // rcx
  _QWORD v16[14]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 *v17; // [rsp+A0h] [rbp+17h] BYREF
  HICON hicon; // [rsp+A8h] [rbp+1Fh] BYREF
  LPCWSTR pszIconPath; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = PathParseIconLocationW(a3);
  pszIconPath = 0LL;
  v7 = v6;
  v17 = a3;
  v16[0] = off_1804FA880;
  v16[1] = &v17;
  v16[13] = v16;
  v8 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
         (void **)&pszIconPath,
         v16);
  v9 = (WCHAR *)pszIconPath;
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD80,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_13;
  }
  CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v7, 0);
  hicon = 0LL;
  v12 = CachedImageIndexW;
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
    &hicon,
    0LL);
  v13 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, __int64, HICON *))a2->lpVtbl->GetIcon)(
          a2,
          v12,
          0x10000LL,
          &hicon);
  v10 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD84,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v13);
LABEL_8:
    v14 = hicon;
    goto LABEL_11;
  }
  v14 = hicon;
  if ( hicon )
  {
    if ( ImageList_ReplaceIcon(this[43], -1, hicon) == -1 )
    {
      v10 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD88,
        (__int64)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)0x80070490LL);
      goto LABEL_8;
    }
    v14 = hicon;
  }
  v10 = 0;
LABEL_11:
  if ( v14 )
    DestroyIcon(v14);
LABEL_13:
  if ( v9 )
    LocalFree(v9);
  return v10;
}
