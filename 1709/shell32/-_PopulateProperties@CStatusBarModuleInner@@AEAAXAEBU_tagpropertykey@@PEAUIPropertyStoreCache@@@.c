/*
 * XREFs of ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180007FA0
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180007C58 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180007E00 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 *     ?_AppendSeparator@CStatusBarModuleInner@@AEAAXPEAVDUIXmlParser@DirectUI@@PEAVElement@3@@Z @ 0x180007F38 (-_AppendSeparator@CStatusBarModuleInner@@AEAAXPEAVDUIXmlParser@DirectUI@@PEAVElement@3@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180011CD0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_PopulateProperties(
        CStatusBarModuleInner *this,
        const struct _tagpropertykey *a2,
        struct IPropertyStoreCache *a3)
{
  const WCHAR *v5; // rax
  struct DirectUI::DUIXmlParser *ParserForThread; // rsi
  unsigned __int16 v7; // ax
  unsigned int v8; // ebx
  struct DirectUI::Element *i; // r14
  unsigned int v10; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  struct IPropertyDescription *v12; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( ((int (__fastcall *)(struct IPropertyStoreCache *, const struct _tagpropertykey *, PROPVARIANT *, _BYTE *))a3->lpVtbl->GetValueAndState)(
         a3,
         a2,
         &propvarIn,
         v13) >= 0 )
  {
    v5 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
    ppv = 0LL;
    if ( PSGetPropertyDescriptionListFromString(v5, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv) >= 0
      && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v10) >= 0 )
    {
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrStatusBarDUI);
      v7 = StrToID(L"PropertyFieldList");
      v8 = 0;
      for ( i = DirectUI::Element::FindDescendent(this, v7); v8 < v10; ++v8 )
      {
        v12 = 0LL;
        if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v8,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v12) >= 0
          && (int)CStatusBarModuleInner::_AppendProperty(this, ParserForThread, i, a3, v12) >= 0 )
        {
          CStatusBarModuleInner::_AppendSeparator(this, ParserForThread, i);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  PropVariantClear(&propvarIn);
}
