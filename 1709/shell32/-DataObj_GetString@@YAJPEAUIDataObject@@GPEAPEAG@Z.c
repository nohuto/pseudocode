/*
 * XREFs of ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x1801BFC64
 * Callers:
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1801BFBAC (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802EC104 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     StringLengthWorkerW @ 0x1801CA668 (StringLengthWorkerW.c)
 */

__int64 __fastcall DataObj_GetString(struct IDataObject *a1, __int16 a2, size_t *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v5; // eax
  int v6; // edi
  HBITMAP hBitmap; // rsi
  wchar_t *v8; // rbx
  SIZE_T v9; // rax
  size_t v10; // r8
  size_t v11; // rax
  HRESULT v12; // eax
  unsigned __int64 v13; // r8
  size_t pcchLength; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM v16; // [rsp+28h] [rbp-48h] BYREF
  __int16 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  v18 = 0LL;
  v20 = -1;
  memset(&v16, 0, sizeof(v16));
  v19 = 1;
  v21 = 1;
  lpVtbl = a1->lpVtbl;
  v17 = a2;
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v17, &v16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    hBitmap = v16.hBitmap;
    if ( v16.hBitmap )
    {
      v8 = (wchar_t *)GlobalLock(v16.hBitmap);
      v9 = GlobalSize(v16.hBitmap);
      v10 = 0LL;
      v11 = v9 >> 1;
      pcchLength = 0LL;
      if ( v8 && v11 <= 0x7FFFFFFF )
      {
        v12 = StringLengthWorkerW(v8, v11, &pcchLength);
        v10 = pcchLength;
        v6 = v12;
      }
      else
      {
        v6 = -2147024809;
      }
      if ( v6 < 0 )
        v13 = 0LL;
      else
        v13 = 2 * v10;
      if ( v6 >= 0 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &pcchLength,
          v8,
          v13 >> 1);
        if ( pcchLength )
        {
          v6 = 0;
          *a3 = pcchLength;
        }
        else
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17C,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\dobjutil_storage.h",
            (const char *)0x8007000ELL);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x179,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\dobjutil_storage.h",
          (const char *)(unsigned int)v6);
      }
      if ( hBitmap )
        GlobalUnlock(hBitmap);
    }
    else
    {
      v6 = -2147221404;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x172,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\dobjutil_storage.h",
        (const char *)0x80040064LL);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x171,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\dobjutil_storage.h",
      (const char *)(unsigned int)v5);
  }
  ReleaseStgMedium(&v16);
  return (unsigned int)v6;
}
