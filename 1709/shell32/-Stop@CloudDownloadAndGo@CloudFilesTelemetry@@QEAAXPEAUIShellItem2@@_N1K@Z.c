/*
 * XREFs of ?Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1K@Z @ 0x18037E9CC
 * Callers:
 *     _lambda_96f1580a475abedb5b0ccd0a97f888b6_::operator() @ 0x18010FF7C (_lambda_96f1580a475abedb5b0ccd0a97f888b6_--operator().c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800B8004 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800BF484 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?zInternalStop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18045B3FC (-zInternalStop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall CloudFilesTelemetry::CloudDownloadAndGo::Stop(
        CloudFilesTelemetry::CloudDownloadAndGo *this,
        struct IShellItem2 *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned int a5)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  int *v10; // rsi
  int v11; // eax
  int *v12; // rsi
  __int64 v13; // rcx
  LPVOID v14; // rax
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const WCHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  TraceLoggingHProvider v21; // r10
  const struct _TlgProvider_t *v22; // rsi
  int v23; // ecx
  unsigned int v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+4Ch] [rbp-B4h] BYREF
  struct IShellItem *v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  LPCWSTR v38; // [rsp+80h] [rbp-80h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  _BYTE v41[32]; // [rsp+A0h] [rbp-60h] BYREF
  struct IShellItem **v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  DWORD *p_CurrentThreadId; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  _BYTE v46[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  _BYTE v49[16]; // [rsp+100h] [rbp+0h] BYREF
  __int64 *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  int *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  int *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  unsigned int *v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  _BYTE pData[32]; // [rsp+150h] [rbp+50h] BYREF
  int *v59; // [rsp+170h] [rbp+70h]
  __int64 v60; // [rsp+178h] [rbp+78h]
  _BYTE v61[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v62; // [rsp+190h] [rbp+90h]
  __int64 v63; // [rsp+198h] [rbp+98h]
  _BYTE v64[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v65; // [rsp+1B0h] [rbp+B0h]
  __int64 v66; // [rsp+1B8h] [rbp+B8h]
  _BYTE v67[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  int *v68; // [rsp+1D0h] [rbp+D0h]
  __int64 v69; // [rsp+1D8h] [rbp+D8h]
  _BYTE v70[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int *v71; // [rsp+1F0h] [rbp+F0h]
  __int64 v72; // [rsp+1F8h] [rbp+F8h]
  _BYTE v73[16]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v74[16]; // [rsp+210h] [rbp+110h] BYREF
  int *v75; // [rsp+220h] [rbp+120h]
  __int64 v76; // [rsp+228h] [rbp+128h]
  _BYTE v77[16]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v78[16]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v79[16]; // [rsp+250h] [rbp+150h] BYREF
  int *v80; // [rsp+260h] [rbp+160h]
  __int64 v81; // [rsp+268h] [rbp+168h]
  _BYTE v82[16]; // [rsp+270h] [rbp+170h] BYREF
  __int64 *v83; // [rsp+280h] [rbp+180h]
  __int64 v84; // [rsp+288h] [rbp+188h]
  int *v85; // [rsp+290h] [rbp+190h]
  __int64 v86; // [rsp+298h] [rbp+198h]
  DWORD *v87; // [rsp+2A0h] [rbp+1A0h]
  __int64 v88; // [rsp+2A8h] [rbp+1A8h]
  struct IShellItem **v89; // [rsp+2B0h] [rbp+1B0h]
  __int64 v90; // [rsp+2B8h] [rbp+1B8h]

  v34 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  pwsz = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v33 = 0;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int64 *))a2->lpVtbl->GetUInt64)(
      a2,
      &PKEY_Size,
      &v34);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
    lpVtbl = a2->lpVtbl;
    v39 = -1LL;
    v40 = -1LL;
    ((void (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, LPCWSTR *))lpVtbl->GetString)(
      a2,
      &PKEY_ItemType,
      &v38);
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
    if ( ((__int64 (__fastcall *)(struct IShellItem2 *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v32) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
      v36 = -1LL;
      v37 = -1LL;
      SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        v32,
        (unsigned __int16 **)&pwsz,
        (enum STORAGE_PROVIDER_INFO_FLAGS *)&v33);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
  }
  v10 = (int *)*((_QWORD *)this + 6);
  v11 = v10[19];
  if ( v11 < 0 && v11 == v10[21] )
    v12 = v10 + 20;
  else
    v12 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
  v14 = wil::details::static_lazy<CloudFileProvider>::get(
          v13,
          (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  if ( v12 )
  {
    if ( **((_DWORD **)v14 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v14 + 1), 0x400000000000uLL) )
    {
      v15 = (const CHAR *)*((_QWORD *)v12 + 6);
      v29 = v12[1];
      v59 = &v29;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v15);
      v16 = (const CHAR *)*((_QWORD *)v12 + 15);
      v62 = v12 + 14;
      v63 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v16);
      v17 = (const WCHAR *)*((_QWORD *)v12 + 2);
      v30 = *v12;
      v65 = &v30;
      v66 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, v17);
      v18 = (const CHAR *)*((_QWORD *)v12 + 8);
      v31 = v12[6];
      v68 = &v31;
      v69 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v18);
      v19 = (const CHAR *)*((_QWORD *)v12 + 10);
      v24 = v12[18];
      v71 = &v24;
      v72 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, *((LPCWSTR *)v12 + 11));
      v20 = (const CHAR *)*((_QWORD *)v12 + 13);
      v25 = v12[24];
      v75 = &v25;
      v76 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v77, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, *((LPCWSTR *)v12 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v79, pwsz);
      v26 = v33;
      v80 = &v26;
      v81 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v82, v38);
      v27 = a3;
      v85 = &v27;
      CurrentThreadId = a4;
      v87 = &CurrentThreadId;
      LODWORD(v32) = a5;
      v89 = &v32;
      v83 = &v34;
      v84 = 8LL;
      v86 = 4LL;
      v88 = 4LL;
      v90 = 4LL;
      TlgWrite(v21, &unk_18056779D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x17u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v22 = (const struct _TlgProvider_t *)*((_QWORD *)v14 + 1);
    if ( *(_DWORD *)v22 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v14 + 1), 0x400000000000uLL) )
    {
      v23 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v42 = &v32;
      LODWORD(v32) = v23;
      v43 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v45 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, pwsz);
      v27 = v33;
      v47 = &v27;
      v48 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v38);
      v26 = a3;
      v50 = &v34;
      v52 = &v26;
      v25 = a4;
      v54 = &v25;
      v24 = a5;
      v56 = &v24;
      v51 = 8LL;
      v53 = 4LL;
      v55 = 4LL;
      v57 = 4LL;
      TlgWrite(v22, &unk_180567924, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)v41);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CloudFilesTelemetry::CloudDownloadAndGo *)((char *)this + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
}
