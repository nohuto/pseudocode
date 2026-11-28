/*
 * XREFs of ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802E63EC
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E5F60 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800C3D68 (--1CAppPathReader@@QEAA@XZ.c)
 *     DragQueryFileAorW @ 0x1800C7C30 (DragQueryFileAorW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E0988 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x18024FE3C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x18027ABDC (App_IsLFNAware.c)
 *     DataObj_GetShellURL @ 0x18042E720 (DataObj_GetShellURL.c)
 */

__int64 __fastcall CExeDropTarget::_GetParameters(
        const WCHAR *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  unsigned __int64 v8; // rsi
  int v12; // ebx
  int v13; // esi
  _BOOL8 IsLFNAware; // r15
  void *v15; // rcx
  __int64 v16; // rsi
  int i; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  const WCHAR *v20; // r8
  __int64 v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-E0h]
  LPCSTR psz; // [rsp+38h] [rbp-C8h] BYREF
  STGMEDIUM v25; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  int v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+6Ch] [rbp-94h]
  int v30; // [rsp+70h] [rbp-90h]
  LPCWCH v31; // [rsp+78h] [rbp-88h] BYREF
  int v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  int v34; // [rsp+90h] [rbp-70h]
  char *v35; // [rsp+98h] [rbp-68h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = 0;
  *a3 = 0LL;
  v8 = -1LL;
  v27 = 0LL;
  v29 = -1;
  v26 = 15;
  v28 = 1;
  v30 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a2->lpVtbl->GetData)(a2, &v26, &v25) < 0 )
  {
    if ( (int)DataObj_GetShellURL(a2, &v25, &psz) >= 0 )
    {
      v31 = 0LL;
      v20 = this + 22;
      v32 = -1;
      v33 = 0LL;
      v34 = -1;
      v35 = 0LL;
      do
        ++v8;
      while ( v20[v8] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v19, v18, v20, v8, v23, &v35) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile(&v31, 0) )
      {
        LOBYTE(v6) = SHStrDupA(psz, a3) >= 0;
        *a6 = 4;
      }
      ReleaseStgMediumHGLOBAL(v21, &v25);
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v31);
    }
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
    ReleaseStgMedium(&v25);
  }
  return v6;
}
