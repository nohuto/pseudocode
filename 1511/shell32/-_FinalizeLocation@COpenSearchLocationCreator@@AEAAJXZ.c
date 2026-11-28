/*
 * XREFs of ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D3094
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D2E2C (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     INamedPropertyStore_GetString @ 0x1800D4DBC (INamedPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetPropertyMapValue@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804D4170 (-_SetPropertyMapValue@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804D41FC (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x1804D445C (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     INamedPropertyStore_GetUInt32 @ 0x1804FC100 (INamedPropertyStore_GetUInt32.c)
 *     INamedPropertyStore_SetBool @ 0x1804FC1A0 (INamedPropertyStore_SetBool.c)
 *     CopyNamedPropertyStore @ 0x1805114BC (CopyNamedPropertyStore.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_FinalizeLocation(COpenSearchLocationCreator *this)
{
  int v2; // esi
  __int64 v3; // rcx
  int String; // eax
  void *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  void *v9; // rcx
  int v10; // eax
  int v11; // r12d
  __int64 i; // r13
  _DWORD *v13; // rax
  int v14; // eax
  __int64 v15; // r15
  COpenSearchLocationCreator *v16; // rcx
  struct IUnknown *v17; // rdx
  void (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  __int64 *v22; // rdi
  __int64 v23; // rax
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  __int64 v26; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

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
              pv = 0LL;
              v2 = COpenSearchLocationCreator::_WriteFragmentToString(v16, v17, (unsigned __int16 **)&pv);
              if ( v2 >= 0 )
                v2 = COpenSearchLocationCreator::_SetPropertyMapValue(this, (const unsigned __int16 *)pv);
              CoTaskMemFree(pv);
            }
            if ( v2 >= 0 )
            {
              v18 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(v15 + 16);
              if ( v18 )
              {
                v26 = 0LL;
                (**v18)(v18, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v26);
                pv = 0LL;
                v2 = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v26 + 24LL))(
                       v26,
                       &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &pv);
                if ( v2 >= 0 )
                  v2 = CopyNamedPropertyStore(*((_QWORD *)this + 4), pv);
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pv);
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v26);
              }
              if ( v2 >= 0 && *(_DWORD *)(v15 + 24) )
                INamedPropertyStore_SetBool(*((_QWORD *)this + 4), L"LinkIsFilePath");
            }
          }
          ++v11;
        }
        if ( v2 >= 0 )
        {
          v19 = *((_QWORD *)this + 4);
          memset(&pvar, 0, sizeof(pvar));
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v19 + 24LL))(
                 v19,
                 L"DataSourceCLSID",
                 &pvar) >= 0 )
          {
            v20 = v2;
            if ( pvar.vt )
              v20 = -2147286953;
            v2 = v20;
          }
          PropVariantClear(&pvar);
          if ( v2 >= 0 )
          {
            v21 = *((_QWORD *)this + 4);
            LODWORD(pv) = 0;
            if ( (int)INamedPropertyStore_GetUInt32(v21, L"MaximumResultCount", &pv) < 0 || !(_DWORD)pv )
            {
              v22 = (__int64 *)*((_QWORD *)this + 4);
              *(_OWORD *)&pvar.vt = 0x13uLL;
              pvar.bstrblobVal.pData = 0LL;
              v23 = *v22;
              pvar.lVal = 100;
              return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, const WCHAR *, PROPVARIANT *))(v23 + 32))(
                                     v22,
                                     L"MaximumResultCount",
                                     &pvar);
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)v2;
}
