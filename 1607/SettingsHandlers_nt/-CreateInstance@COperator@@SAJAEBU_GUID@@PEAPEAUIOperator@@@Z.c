/*
 * XREFs of ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x1802ABD78
 * Callers:
 *     ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x1802AC248 (-GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AE0B4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802ABC64 (-CreateInstance@-$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1802AEF60 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 *     ?CConnectionInfoList_CreateInstance@@YAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x1802AF76C (-CConnectionInfoList_CreateInstance@@YAJPEAPEAUIConnectionInfoListInternal@@@Z.c)
 *     ?CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x1802B013C (-CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperator::CreateInstance(const struct _GUID *a1, struct IOperator **a2)
{
  struct IUnknown *v4; // rbx
  int Instance; // eax
  unsigned int v6; // edi
  PVOID *v7; // rcx
  USHORT v8; // dx
  struct IConnectionInfoListInternal **v9; // rsi
  struct IOperator *v10; // rax
  struct IUnknown *v12; // [rsp+80h] [rbp+18h] BYREF
  struct IUnknown *v13; // [rsp+88h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
  }
  v4 = 0LL;
  v12 = 0LL;
  Instance = ATL::CComObject<COperator>::CreateInstance((COperator **)&v13);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_34;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      goto LABEL_30;
    v8 = 25;
    goto LABEL_10;
  }
  v9 = (struct IConnectionInfoListInternal **)v13;
  if ( v13 )
  {
    ATL::AtlComPtrAssign(&v12, v13);
    v4 = v12;
  }
  Instance = CConnectionInfoList_CreateInstance(v9 + 10);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_34;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      goto LABEL_30;
    v8 = 26;
    goto LABEL_10;
  }
  Instance = CTrustedCertificateList_CreateInstance(v9 + 11);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_34;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      goto LABEL_30;
    v8 = 27;
    goto LABEL_10;
  }
  Instance = COperator::_ParseApnDatabase((COperator *)v9, a1);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v10 = (struct IOperator *)v4;
    v4 = 0LL;
    v12 = 0LL;
    *a2 = v10;
    goto LABEL_29;
  }
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_34;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    v8 = 28;
LABEL_10:
    WPP_SF_D((TRACEHANDLE)v7[2], v8, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, Instance);
LABEL_29:
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_30:
  if ( v7 != &WPP_GLOBAL_Control && *((_BYTE *)v7 + 25) >= 5u && (*((_DWORD *)v7 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v7[2], 0x1Du, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
LABEL_34:
  if ( v4 )
    ((void (__fastcall *)(struct IUnknown *))v4->Release)(v4);
  return v6;
}
