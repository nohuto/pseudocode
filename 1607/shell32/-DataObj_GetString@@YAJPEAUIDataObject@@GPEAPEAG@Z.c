/*
 * XREFs of ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18027F678
 * Callers:
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x18027F5C4 (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x180383904 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180052BA4 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resour_ea_180052BA4.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18025B8B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_struct@UtagSTGMEDIUM@@P6AXPEAU1@@Z$1?ReleaseStgMedium@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x18027E19C (--1-$unique_struct@UtagSTGMEDIUM@@P6AXPEAU1@@Z$1-ReleaseStgMedium@@YAX0@Z$$T$0A@@wil@@QEAA@XZ.c)
 *     ??1unique_hglobal_locked@wil@@QEAA@XZ @ 0x18027E214 (--1unique_hglobal_locked@wil@@QEAA@XZ.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180286D04 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall DataObj_GetString(struct IDataObject *a1, __int16 a2, unsigned __int16 **a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  SIZE_T v9; // rax
  int v10; // eax
  unsigned __int16 *v11; // rax
  HBITMAP hBitmap; // [rsp+20h] [rbp-60h] BYREF
  const unsigned __int16 *v14; // [rsp+28h] [rbp-58h]
  STGMEDIUM v15; // [rsp+30h] [rbp-50h] BYREF
  __int16 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  int v18; // [rsp+58h] [rbp-28h]
  int v19; // [rsp+5Ch] [rbp-24h]
  int v20; // [rsp+60h] [rbp-20h]
  unsigned __int64 v21; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  v17 = 0LL;
  v19 = -1;
  memset(&v15, 0, sizeof(v15));
  v18 = 1;
  v20 = 1;
  lpVtbl = a1->lpVtbl;
  v16 = a2;
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v16, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 429LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\Shell\\private\\inc\\dobjutil_storage.h",
      (const char *)v7);
    goto LABEL_13;
  }
  if ( !v15.hBitmap )
  {
    v6 = -2147221404;
    v8 = 430LL;
    v7 = 2147745892LL;
    goto LABEL_5;
  }
  hBitmap = v15.hBitmap;
  v14 = (const unsigned __int16 *)GlobalLock(v15.hBitmap);
  v9 = GlobalSize(v15.hBitmap);
  v10 = StringCbLengthW(v14, v9, &v21);
  v6 = v10;
  if ( v10 >= 0 )
  {
    wil::make_cotaskmem_string_nothrow(&v21, v14, v21 >> 1);
    v11 = (unsigned __int16 *)v21;
    if ( v21 )
    {
      v21 = 0LL;
      v6 = 0;
      *a3 = v11;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B8,
        (__int64)"internal\\Shell\\private\\inc\\dobjutil_storage.h",
        (const char *)0x8007000ELL);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B5,
      (__int64)"internal\\Shell\\private\\inc\\dobjutil_storage.h",
      (const char *)(unsigned int)v10);
  }
  wil::unique_hglobal_locked::~unique_hglobal_locked((void **)&hBitmap);
LABEL_13:
  wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>(&v15);
  return v6;
}
