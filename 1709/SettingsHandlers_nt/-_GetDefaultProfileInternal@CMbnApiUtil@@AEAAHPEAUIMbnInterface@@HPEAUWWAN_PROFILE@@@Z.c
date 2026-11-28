/*
 * XREFs of ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180212A90
 * Callers:
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x18021248C (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A5DF8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x180212978 (-_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z.c)
 *     WwanProfileCleanup @ 0x180216694 (WwanProfileCleanup.c)
 *     WwanProfileInit @ 0x1802167DC (WwanProfileInit.c)
 *     WwanProfileLoadXml @ 0x180216900 (WwanProfileLoadXml.c)
 */

__int64 __fastcall CMbnApiUtil::_GetDefaultProfileInternal(
        CMbnApiUtil *this,
        struct IMbnInterface *a2,
        int a3,
        struct WWAN_PROFILE *a4)
{
  unsigned int v8; // r14d
  struct IMbnInterface *v9; // rdx
  char v10; // di
  HRESULT LBound; // eax
  SAFEARRAY *v12; // rcx
  int Xml; // ebx
  unsigned __int16 *v14; // rax
  int v15; // r8d
  int v16; // ecx
  SAFEARRAY *psa; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  LONG rgIndices; // [rsp+40h] [rbp-30h] BYREF
  LONG plUbound; // [rsp+44h] [rbp-2Ch] BYREF
  struct IUnknown *pv; // [rsp+48h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-20h] BYREF
  BSTR pbstr; // [rsp+58h] [rbp-18h] BYREF
  LONG plLbound; // [rsp+60h] [rbp-10h] BYREF
  struct IMbnConnectionProfileManager *v26; // [rsp+68h] [rbp-8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12Au, &WPP_073c4cc86e2a37c72e97de6728c66d39_Traceguids);
  }
  v8 = 0;
  pbstr = 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v19);
  psa = 0LL;
  if ( (int)CMbnApiUtil::_GetConnectionProfileMgr(this, (LPVOID *)&v26) < 0 )
    goto LABEL_39;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IMbnInterface *, __int64 *))a2->lpVtbl->GetSubscriberInformation)(a2, &v19) < 0
      || (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v19 + 32LL))(v19, &pbstr) < 0
      || !SysStringLen(pbstr) )
    {
      goto LABEL_39;
    }
    v9 = 0LL;
  }
  else
  {
    v9 = a2;
  }
  if ( ((int (__fastcall *)(struct IMbnConnectionProfileManager *, struct IMbnInterface *, SAFEARRAY **))v26->lpVtbl->GetConnectionProfiles)(
         v26,
         v9,
         &psa) < 0 )
    goto LABEL_39;
  v10 = 1;
  LBound = SafeArrayGetLBound(psa, 1u, &plLbound);
  v12 = psa;
  if ( LBound < 0 )
  {
LABEL_14:
    SafeArrayDestroy(v12);
    goto LABEL_39;
  }
  if ( SafeArrayGetUBound(psa, 1u, &plUbound) < 0 || plUbound < plLbound )
  {
    v12 = psa;
    goto LABEL_14;
  }
  pv = 0LL;
  bstrString = 0LL;
  rgIndices = plLbound;
  while ( 1 )
  {
    if ( SafeArrayGetElement(psa, &rgIndices, &pv) >= 0
      && ((int (__fastcall *)(struct IUnknown *, BSTR *))pv->__vftable[1].QueryInterface)(pv, &bstrString) >= 0 )
    {
      WwanProfileInit(a4);
      Xml = WwanProfileLoadXml(a4, (__int64)&v26);
      SysFreeString(bstrString);
      bstrString = 0LL;
      if ( !Xml )
        break;
    }
LABEL_30:
    if ( ++rgIndices > plUbound )
      goto LABEL_33;
  }
  if ( !*((_DWORD *)a4 + 768) )
    goto LABEL_28;
  if ( a3 )
  {
    v14 = (unsigned __int16 *)((char *)a4 + 3112);
    do
    {
      v15 = *(unsigned __int16 *)((char *)v14 + (char *)pbstr - ((char *)a4 + 3112));
      v16 = *v14 - v15;
      if ( v16 )
        break;
      ++v14;
    }
    while ( v15 );
    if ( v16 )
    {
LABEL_28:
      WwanProfileCleanup(a4);
      if ( pv )
        ATL::AtlComPtrAssign(&pv, 0LL);
      goto LABEL_30;
    }
  }
  v8 = 1;
LABEL_33:
  if ( !pv )
    v10 = 0;
  if ( v10 )
    ATL::AtlComPtrAssign(&pv, 0LL);
  SafeArrayDestroy(psa);
  psa = 0LL;
  if ( pv )
    ((void (__fastcall *)(struct IUnknown *))pv->Release)(pv);
LABEL_39:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v19);
  SysFreeString(pbstr);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12Bu, &WPP_073c4cc86e2a37c72e97de6728c66d39_Traceguids);
  }
  return v8;
}
