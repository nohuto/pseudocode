/*
 * XREFs of ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x180407D8C
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18040921C (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180007FE4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     IUnknown_GetCurrentBrowserProgressSession @ 0x1801479CC (IUnknown_GetCurrentBrowserProgressSession.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::SetInfo(
        CPreviewTitleAreaWorkItem *this,
        struct CPreviewTitleAreaInner *a2,
        const unsigned __int16 *a3,
        struct IPropertyStoreCache *a4,
        IUnknown *a5,
        unsigned int a6,
        unsigned int a7,
        struct IUnknown *punk)
{
  int CurrentBrowserProgressSession; // edi
  void *v13; // rbx
  __int64 v14; // rsi
  IUnknown *v16; // [rsp+20h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-50h] BYREF

  CurrentBrowserProgressSession = IUnknown_GetCurrentBrowserProgressSession(punk, (_DWORD *)this + 38);
  if ( CurrentBrowserProgressSession >= 0 )
  {
    CurrentBrowserProgressSession = SHStrDupW(a3, (LPWSTR *)this + 16);
    if ( CurrentBrowserProgressSession >= 0 )
    {
      CurrentBrowserProgressSession = PSCreatePropertyKeyStore(
                                        0LL,
                                        0LL,
                                        &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                        (char *)this + 96);
      if ( CurrentBrowserProgressSession >= 0 )
      {
        if ( a4 )
          CurrentBrowserProgressSession = CMarshaledInterface::Marshal(
                                            (__int64)this + 64,
                                            (__int64)&GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                            (__int64)a4,
                                            1);
        if ( CurrentBrowserProgressSession >= 0 )
        {
          ppvOut = 0LL;
          CurrentBrowserProgressSession = IUnknown_QueryService(
                                            punk,
                                            &IID_IFolderView,
                                            &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                                            &ppvOut);
          if ( CurrentBrowserProgressSession >= 0 )
          {
            if ( a5 )
              CurrentBrowserProgressSession = CMarshaledInterface::Marshal(
                                                (__int64)this + 72,
                                                (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                (__int64)a5,
                                                1);
            if ( CurrentBrowserProgressSession >= 0 )
            {
              IUnknown_Set((IUnknown **)this + 20, a5);
              v13 = ppvOut;
              v16 = 0LL;
              *((_DWORD *)this + 42) = a6;
              *((_DWORD *)this + 43) = a7;
              *((_QWORD *)this + 17) = a2;
              CurrentBrowserProgressSession = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)v13 + 40LL))(
                                                v13,
                                                &GUID_000214e6_0000_0000_c000_000000000046,
                                                &v16);
              if ( CurrentBrowserProgressSession >= 0 )
              {
                CurrentBrowserProgressSession = SHGetIDListFromObject(v16, (LPITEMIDLIST *)this + 18);
                if ( CurrentBrowserProgressSession >= 0 )
                {
                  IUnknown_QueryService(
                    punk,
                    &IID_ITrackEvents,
                    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                    (void **)this + 13);
                  v14 = *((_QWORD *)this + 13);
                  if ( v14 )
                    CurrentBrowserProgressSession = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(
                                                      v14,
                                                      L"PreviewTitleAreaWorkItem",
                                                      0LL,
                                                      0LL);
                }
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
        }
      }
    }
  }
  return (unsigned int)CurrentBrowserProgressSession;
}
