/*
 * XREFs of ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x180383904
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803834A0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180045D84 (IDLData_InitializeClipboardFormats.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800D78E4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180108940 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x180261C30 (DragQueryFileAorW.c)
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18027F678 (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1802AEBC4 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x1802D990C (App_IsLFNAware.c)
 */

__int64 __fastcall CExeDropTarget::_GetParameters(
        const WCHAR *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v6; // esi
  unsigned __int64 v10; // rbx
  int v12; // ebx
  int v13; // edi
  _BOOL8 IsLFNAware; // r15
  void *v15; // rcx
  __int64 v16; // rdi
  int i; // ebx
  void **v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  const WCHAR *v21; // r8
  __int64 v23; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  STGMEDIUM v25; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+64h] [rbp-9Ch]
  int v30; // [rsp+68h] [rbp-98h]
  LPCWCH v31; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+88h] [rbp-78h]
  char *v35; // [rsp+90h] [rbp-70h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF

  *a3 = 0LL;
  v6 = 0;
  v27 = 0LL;
  v10 = -1LL;
  v26 = 15;
  v29 = -1;
  v28 = 1;
  v30 = 1;
  memset(&v25, 0, sizeof(v25));
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a2->lpVtbl->GetData)(a2, &v26, &v25) < 0 )
  {
    IDLData_InitializeClipboardFormats();
    pv = 0LL;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    if ( (int)DataObj_GetString(a2, word_1806BA90E, (unsigned __int16 **)v18) >= 0 )
    {
      v31 = 0LL;
      v21 = this + 22;
      v32 = -1;
      v33 = 0LL;
      v34 = -1;
      v35 = 0LL;
      do
        ++v10;
      while ( v21[v10] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v20, v19, v21, v10, v23, &v35) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile(&v31, 0) )
      {
        v6 = 1;
        *a3 = (unsigned __int16 *)pv;
        *a6 = 4;
        pv = 0LL;
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v31);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    v12 = 0;
    v13 = 0;
    IsLFNAware = App_IsLFNAware(this + 22);
    while ( (unsigned int)DragQueryFileAorW(v25.hBitmap, v13, (char *)sz, 0x104u, 0, 0) )
    {
      if ( !v13 )
      {
        StringCchCopyW(a4, 260LL, (char *)sz);
        PathRemoveFileSpecW((LPWSTR)a4);
      }
      if ( IsLFNAware )
        PathQuoteSpacesW(sz);
      else
        GetShortPathNameW(sz, sz, 0x104u);
      v12 += lstrlenW(sz) + 2;
      ++v13;
    }
    if ( v12 )
    {
      v16 = v12;
      if ( _AllocArray<unsigned short,CTCoAllocPolicy>(v15, 1u, v12, (void **)a3) >= 0 )
      {
        for ( i = 0; (unsigned int)DragQueryFileAorW(v25.hBitmap, i, (char *)sz, 0x104u, 0, 0); ++i )
        {
          if ( IsLFNAware )
            PathQuoteSpacesW(sz);
          else
            GetShortPathNameW(sz, sz, 0x104u);
          if ( i )
            StringCchCatW(*a3, v16, (char *)L" ");
          StringCchCatW(*a3, v16, (char *)sz);
        }
        v6 = 1;
        *a6 = 1;
      }
    }
  }
  ReleaseStgMedium(&v25);
  return v6;
}
