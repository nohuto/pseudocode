/*
 * XREFs of ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802EE174
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EDD20 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180096EF8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800992E8 (--1CAppPathReader@@QEAA@XZ.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800B5808 (IDLData_InitializeClipboardFormats.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x18019FC60 (DragQueryFileAorW.c)
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x1801BFE94 (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1801F9074 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x18022A3E4 (App_IsLFNAware.c)
 */

__int64 __fastcall CExeDropTarget::_GetParameters(
        const WCHAR *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned __int16 *v6; // rbx
  unsigned __int64 v10; // rdi
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned int v13; // r14d
  int v14; // edi
  int v15; // esi
  _BOOL8 IsLFNAware; // r15
  void *v17; // rcx
  int i; // esi
  int v19; // edx
  __int64 v20; // rax
  unsigned __int16 *v21; // rcx
  __int64 v22; // rcx
  unsigned __int16 *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  char *v26; // rcx
  unsigned __int16 v27; // ax
  unsigned __int16 *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  const WCHAR *v31; // r8
  __int64 v33; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v34; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int *v35; // [rsp+38h] [rbp-C8h]
  STGMEDIUM v36; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v37; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A0h]
  int v39; // [rsp+68h] [rbp-98h]
  int v40; // [rsp+6Ch] [rbp-94h]
  int v41; // [rsp+70h] [rbp-90h]
  LPCWCH v42; // [rsp+78h] [rbp-88h] BYREF
  int v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  int v45; // [rsp+90h] [rbp-70h]
  char *v46; // [rsp+98h] [rbp-68h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = 0LL;
  v35 = a6;
  *a3 = 0LL;
  v37 = 15;
  v38 = 0LL;
  memset(&v36, 0, sizeof(v36));
  v10 = -1LL;
  lpVtbl = a2->lpVtbl;
  v39 = 1;
  v40 = -1;
  v13 = 0;
  v41 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a2, &v37, &v36) < 0 )
  {
    IDLData_InitializeClipboardFormats();
    v34 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v34,
      0LL);
    if ( (int)DataObj_GetString(a2, word_1805EC1AC, (size_t *)&v34) < 0 )
    {
      v6 = v34;
    }
    else
    {
      v42 = 0LL;
      v31 = this + 22;
      v43 = -1;
      v44 = 0LL;
      v45 = -1;
      v46 = 0LL;
      do
        ++v10;
      while ( v31[v10] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v30, v29, v31, v10, v33, &v46) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile(&v42, 0) )
      {
        v13 = 1;
        *a3 = v34;
        *v35 = 4;
      }
      else
      {
        v6 = v34;
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v42);
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  else
  {
    v14 = 0;
    v15 = 0;
    IsLFNAware = App_IsLFNAware(this + 22);
    while ( (unsigned int)DragQueryFileAorW(v36.hBitmap, v15, (char *)sz, 0x104u, 0, 0) )
    {
      if ( !v15 )
      {
        StringCchCopyW(a4, 260LL, (char *)sz);
        PathRemoveFileSpecW((LPWSTR)a4);
      }
      if ( IsLFNAware )
        PathQuoteSpacesW(sz);
      else
        GetShortPathNameW(sz, sz, 0x104u);
      v14 += lstrlenW(sz) + 2;
      ++v15;
    }
    if ( v14 && (int)_AllocArray<unsigned short,CTCoAllocPolicy>(v17, 1, v14, (void **)a3) >= 0 )
    {
      for ( i = 0; (unsigned int)DragQueryFileAorW(v36.hBitmap, i, (char *)sz, 0x104u, 0, 0); ++i )
      {
        if ( IsLFNAware )
          PathQuoteSpacesW(sz);
        else
          GetShortPathNameW(sz, sz, 0x104u);
        if ( i )
        {
          v19 = 0;
          if ( (unsigned __int64)(v14 - 1LL) > 0x7FFFFFFE )
            v19 = -2147024809;
          if ( v19 < 0 )
            goto LABEL_26;
          v20 = v14;
          v21 = *a3;
          do
          {
            if ( !*v21 )
              break;
            ++v21;
            --v20;
          }
          while ( v20 );
          v19 = -2147024809;
          if ( v20 )
          {
            v19 = 0;
            v22 = v14 - v20;
          }
          else
          {
LABEL_26:
            v22 = 0LL;
          }
          if ( v19 >= 0 )
          {
            v23 = &(*a3)[v22];
            v24 = v14 - v22;
            if ( v14 != v22 )
            {
              v25 = 2147483646LL;
              v26 = (char *)((char *)L" " - (char *)v23);
              do
              {
                if ( !v25 )
                  break;
                v27 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v26);
                if ( !v27 )
                  break;
                *v23 = v27;
                --v25;
                ++v23;
                --v24;
              }
              while ( v24 );
            }
            v28 = v23 - 1;
            if ( v24 )
              v28 = v23;
            *v28 = 0;
          }
        }
        StringCchCatW(*a3, v14, (char *)sz);
      }
      v13 = 1;
      *v35 = 1;
    }
  }
  ReleaseStgMedium(&v36);
  return v13;
}
