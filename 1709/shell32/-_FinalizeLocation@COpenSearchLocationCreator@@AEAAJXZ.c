/*
 * XREFs of ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x18045DBC4
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18045D9B8 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     INamedPropertyStore_GetString @ 0x18008BF48 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x18045CF9C (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x18045EC00 (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x18045EE3C (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     INamedPropertyStore_SetBool @ 0x18047CBF0 (INamedPropertyStore_SetBool.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_FinalizeLocation(COpenSearchLocationCreator *this)
{
  signed int v2; // edi
  __int64 v3; // rcx
  int String; // eax
  void *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  void *v9; // rcx
  int v10; // eax
  int v11; // r15d
  __int64 i; // r12
  _DWORD *v13; // rax
  int v14; // eax
  __int64 v15; // r14
  COpenSearchLocationCreator *v16; // rcx
  struct IUnknown *v17; // rdx
  int v18; // eax
  unsigned __int16 *v19; // rbx
  __int64 *v20; // rcx
  __int64 v21; // rax
  void (__fastcall ***v22)(_QWORD, GUID *, unsigned __int16 **); // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  HRESULT v25; // ebx
  __int64 *v26; // rcx
  __int64 v27; // rax
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int16 *v31; // [rsp+40h] [rbp-10h] BYREF

  v2 = *((_QWORD *)this + 2) == 0LL ? 0x80030057 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    v3 = *((_QWORD *)this + 4);
    pv = 0LL;
    String = INamedPropertyStore_GetString(v3, (__int64)L"OpenSearchQueryTemplate", (PWSTR *)&pv);
    v5 = pv;
    v2 = String;
    if ( String >= 0 && *(_WORD *)pv )
    {
      v6 = COpenSearchLocationCreator::_ValidateTemplate(this, (const unsigned __int16 *)pv);
      v5 = pv;
      v2 = v6;
    }
    pv = 0LL;
    CoTaskMemFree(v5);
  }
  if ( v2 >= 0 )
  {
    v7 = *((_QWORD *)this + 4);
    pv = 0LL;
    v8 = INamedPropertyStore_GetString(v7, (__int64)L"OpenSearchListTemplate", (PWSTR *)&pv);
    v9 = pv;
    v2 = v8;
    if ( v8 >= 0 && *(_WORD *)pv )
    {
      v10 = COpenSearchLocationCreator::_ValidateTemplate(this, (const unsigned __int16 *)pv);
      v9 = pv;
      v2 = v10;
    }
    pv = 0LL;
    CoTaskMemFree(v9);
    if ( v2 >= 0 )
    {
      v11 = 0;
      for ( i = 0LL; ; i += 8LL )
      {
        v13 = (_DWORD *)*((_QWORD *)this + 6);
        v14 = v13 ? *v13 : 0;
        if ( v11 >= v14 )
          break;
        v15 = *(_QWORD *)(i + *(_QWORD *)(*((_QWORD *)this + 6) + 8LL));
        if ( !StrCmpCW(*((LPCWSTR *)this + 2), *(LPCWSTR *)v15) )
        {
          v17 = *(struct IUnknown **)(v15 + 8);
          if ( v17 )
          {
            v31 = 0LL;
            v18 = COpenSearchLocationCreator::_WriteFragmentToString(v16, v17, &v31);
            v19 = v31;
            v2 = v18;
            if ( v18 >= 0 )
            {
              v20 = (__int64 *)*((_QWORD *)this + 4);
              memset(&pvar.decVal.scale, 0, 22);
              pvar.vt = 31;
              v21 = *v20;
              pvar.hVal.QuadPart = (LONGLONG)v31;
              v2 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, PROPVARIANT *))(v21 + 32))(
                     v20,
                     L"PropertyMap",
                     &pvar);
            }
            CoTaskMemFree(v19);
          }
          if ( v2 >= 0 )
          {
            v22 = *(void (__fastcall ****)(_QWORD, GUID *, unsigned __int16 **))(v15 + 16);
            if ( v22 )
            {
              v31 = 0LL;
              (**v22)(v22, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v31);
              pv = 0LL;
              v2 = (*(__int64 (__fastcall **)(unsigned __int16 *, GUID *, LPVOID *))(*(_QWORD *)v31 + 24LL))(
                     v31,
                     &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                     &pv);
              if ( v2 >= 0 )
                v2 = CopyNamedPropertyStore(
                       *((struct INamedPropertyStore **)this + 4),
                       (struct INamedPropertyStore *)pv);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pv);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v31);
            }
            if ( v2 >= 0 )
            {
              if ( *(_DWORD *)(v15 + 24) )
                INamedPropertyStore_SetBool(*((_QWORD *)this + 4), L"LinkIsFilePath");
            }
          }
        }
        ++v11;
      }
      if ( v2 >= 0 )
      {
        v23 = *((_QWORD *)this + 4);
        memset(&pvar, 0, sizeof(pvar));
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v23 + 24LL))(
               v23,
               L"DataSourceCLSID",
               &pvar) >= 0
          && pvar.vt )
        {
          v2 = -2147286953;
        }
        PropVariantClear(&pvar);
        if ( v2 >= 0 )
        {
          v24 = *((_QWORD *)this + 4);
          LODWORD(pv) = 0;
          memset(&pvar, 0, sizeof(pvar));
          if ( (*(int (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v24 + 24LL))(
                 v24,
                 L"MaximumResultCount",
                 &pvar) < 0
            || (v25 = PropVariantToUInt32(&pvar, (ULONG *)&pv), PropVariantClear(&pvar), v25 < 0)
            || !(_DWORD)pv )
          {
            v26 = (__int64 *)*((_QWORD *)this + 4);
            *(_OWORD *)&pvar.vt = 0x13uLL;
            pvar.bstrblobVal.pData = 0LL;
            v27 = *v26;
            pvar.lVal = 100;
            return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, const WCHAR *, PROPVARIANT *))(v27 + 32))(
                                   v26,
                                   L"MaximumResultCount",
                                   &pvar);
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
