/*
 * XREFs of ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x18034BFB0
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000BB90 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E4D7C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::GetTargetApplicationFromPoint(
        IUnknown **this,
        POINT a2,
        __int64 a3,
        struct IImmersiveApplication **a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  LONG x; // eax
  LONG y; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  void *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // edi
  CEnumerableObjectCollection *v17; // rbx
  __int64 (__fastcall ***v18)(__int64, const GUID *, __int64 *); // rbx
  __int64 v19; // rbx
  int v20; // eax
  __int64 (__fastcall ***v23)(__int64, const GUID *, __int64 *); // [rsp+38h] [rbp-31h] BYREF
  __int64 v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-19h] BYREF
  __int64 v27; // [rsp+58h] [rbp-11h] BYREF
  CEnumerableObjectCollection *v28; // [rsp+60h] [rbp-9h] BYREF
  void *v29; // [rsp+68h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+7h] BYREF
  int v31; // [rsp+78h] [rbp+Fh] BYREF
  void *v32; // [rsp+80h] [rbp+17h] BYREF
  LONG v33; // [rsp+88h] [rbp+1Fh] BYREF
  LONG v34; // [rsp+8Ch] [rbp+23h]
  LONG v35; // [rsp+90h] [rbp+27h]
  LONG v36; // [rsp+94h] [rbp+2Bh]
  RECT rc; // [rsp+98h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a4 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         *(this - 13),
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1123LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_47;
  }
  v6 = (*(__int64 (__fastcall **)(void *, LONG *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v33);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1125LL;
    goto LABEL_5;
  }
  x = v33;
  if ( a2.x > v33 )
    x = a2.x;
  if ( x >= v35 )
  {
    a2.x = v35;
  }
  else if ( a2.x <= v33 )
  {
    a2.x = v33;
  }
  y = v34;
  if ( a2.y > v34 )
    y = a2.y;
  if ( y >= v36 )
  {
    a2.y = v36;
  }
  else if ( a2.y <= v34 )
  {
    a2.y = v34;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&v29);
  v11 = IUnknown_QueryService(
          *(this - 13),
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &v29);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46A,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_46;
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v12 = IUnknown_QueryService(
          *(this - 13),
          &IID_IImmersiveApplicationManager,
          &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
          &v32);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46D,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_45;
  }
  v28 = 0LL;
  v13 = v29;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
  v14 = (*(__int64 (__fastcall **)(void *, CEnumerableObjectCollection **))(*(_QWORD *)v13 + 32LL))(v13, &v28);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 1136LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_44;
  }
  v14 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v28 + 24LL))(v28, &v26);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 1139LL;
    goto LABEL_26;
  }
  v16 = 0;
  if ( !v26 )
  {
LABEL_43:
    v7 = -2147023728;
    goto LABEL_44;
  }
  while ( 1 )
  {
    v23 = 0LL;
    v17 = v28;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, const GUID *, __int64 *)))(*(_QWORD *)v17 + 32LL))(
           v17,
           v16,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           &v23) >= 0 )
      break;
LABEL_37:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
    if ( ++v16 >= v26 )
      goto LABEL_43;
  }
  v25 = 0LL;
  v18 = v23;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v25);
  if ( (int)(*v18)[10]((__int64)v18, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v25) < 0
    || (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v25 + 24LL))(v25, &rc) < 0
    || !PtInRect(&rc, a2) )
  {
LABEL_36:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v25);
    goto LABEL_37;
  }
  v27 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v23, &v27) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
    goto LABEL_43;
  }
  v24 = 0LL;
  v19 = v27;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v24);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 64LL))(v24, &v31) < 0 || !v31 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_36;
  }
  v20 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IImmersiveApplication **))v24)(
          v24,
          &GUID_8b14e88b_5663_4caf_b196_c31479262831,
          a4);
  v7 = v20;
  if ( v20 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x489,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
LABEL_44:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
LABEL_46:
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&v29);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
