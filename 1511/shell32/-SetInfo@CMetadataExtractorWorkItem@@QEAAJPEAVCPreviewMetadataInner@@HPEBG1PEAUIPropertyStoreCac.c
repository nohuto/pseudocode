/*
 * XREFs of ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z @ 0x180404664
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180406C7C (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180007FE4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     IUnknown_GetCurrentBrowserProgressSession @ 0x1801479CC (IUnknown_GetCurrentBrowserProgressSession.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::SetInfo(
        CMetadataExtractorWorkItem *this,
        struct CPreviewMetadataInner *a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *psz,
        struct IPropertyStoreCache *a6,
        IUnknown *a7,
        unsigned int a8,
        unsigned int a9,
        struct IUnknown *punk,
        int a11,
        int a12)
{
  int v15; // edi
  void *v16; // rbx
  __int64 v17; // rsi
  void *ppvOut; // [rsp+28h] [rbp-50h] BYREF
  IUnknown *v21; // [rsp+30h] [rbp-48h] BYREF

  IUnknown_GetCurrentBrowserProgressSession(punk, (_DWORD *)this + 40);
  v15 = SHStrDupW(a4, (LPWSTR *)this + 16);
  if ( v15 >= 0 )
  {
    v15 = SHStrDupW(psz, (LPWSTR *)this + 17);
    if ( v15 >= 0 )
    {
      *((_DWORD *)this + 29) = a3 != 0;
      v15 = PSCreatePropertyKeyStore(0LL, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, (char *)this + 96);
      if ( v15 >= 0 )
      {
        if ( a6 )
          v15 = CMarshaledInterface::Marshal(
                  (__int64)this + 64,
                  (__int64)&GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                  (__int64)a6,
                  1);
        if ( v15 >= 0 )
        {
          ppvOut = 0LL;
          v15 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
          if ( v15 >= 0 )
          {
            if ( a7 )
              v15 = CMarshaledInterface::Marshal(
                      (__int64)this + 72,
                      (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      (__int64)a7,
                      1);
            if ( v15 >= 0 )
            {
              IUnknown_Set((IUnknown **)this + 21, a7);
              v16 = ppvOut;
              v21 = 0LL;
              *((_DWORD *)this + 44) = a8;
              *((_DWORD *)this + 45) = a9;
              *((_QWORD *)this + 18) = a2;
              *((_DWORD *)this + 46) = a11;
              *((_DWORD *)this + 47) = a12;
              v15 = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)v16 + 40LL))(
                      v16,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v21);
              if ( v15 >= 0 )
              {
                v15 = SHGetIDListFromObject(v21, (LPITEMIDLIST *)this + 19);
                if ( v15 >= 0 )
                {
                  IUnknown_QueryService(
                    punk,
                    &IID_ITrackEvents,
                    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                    (void **)this + 13);
                  v17 = *((_QWORD *)this + 13);
                  if ( v17 )
                    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(
                      v17,
                      L"MetadataExtractorWorkItem",
                      0LL,
                      0LL);
                }
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
        }
      }
    }
  }
  return (unsigned int)v15;
}
