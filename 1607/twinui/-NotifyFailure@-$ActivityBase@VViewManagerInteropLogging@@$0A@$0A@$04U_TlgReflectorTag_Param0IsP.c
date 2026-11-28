/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180122DA0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180086620 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180101740 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18010DA28 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        int *a2)
{
  int v4; // eax
  const CHAR *v5; // rdx
  const CHAR *v6; // rdx
  int v7; // r11d
  int v8; // ecx
  const WCHAR *v9; // rdx
  int v10; // r11d
  int v11; // ecx
  const CHAR *v12; // rdx
  int v13; // r11d
  int v14; // ecx
  const CHAR *v15; // rdx
  int v16; // r11d
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // r11d
  int v20; // ecx
  const CHAR *v21; // rdx
  int v22; // r11d
  const GUID *v23; // r8
  __int64 v24; // r10
  REGHANDLE v25; // rcx
  _DWORD *v26; // rcx
  int v27; // eax
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  int v35; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  int v40; // [rsp+7Ch] [rbp-84h]
  void *v41; // [rsp+80h] [rbp-80h]
  int v42; // [rsp+88h] [rbp-78h]
  int v43; // [rsp+8Ch] [rbp-74h]
  int *v44; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+98h] [rbp-68h]
  int v46; // [rsp+9Ch] [rbp-64h]
  _BYTE v47[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v48; // [rsp+B0h] [rbp-50h]
  int v49; // [rsp+B8h] [rbp-48h]
  int v50; // [rsp+BCh] [rbp-44h]
  _BYTE v51[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v52; // [rsp+D0h] [rbp-30h]
  int v53; // [rsp+D8h] [rbp-28h]
  int v54; // [rsp+DCh] [rbp-24h]
  _BYTE v55[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v56; // [rsp+F0h] [rbp-10h]
  int v57; // [rsp+F8h] [rbp-8h]
  int v58; // [rsp+FCh] [rbp-4h]
  _BYTE v59[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v60; // [rsp+110h] [rbp+10h]
  int v61; // [rsp+118h] [rbp+18h]
  int v62; // [rsp+11Ch] [rbp+1Ch]
  _BYTE v63[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v64[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v65; // [rsp+140h] [rbp+40h]
  int v66; // [rsp+148h] [rbp+48h]
  int v67; // [rsp+14Ch] [rbp+4Ch]
  _BYTE v68[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v69[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v70; // [rsp+170h] [rbp+70h]
  int v71; // [rsp+178h] [rbp+78h]
  int v72; // [rsp+17Ch] [rbp+7Ch]
  int *v73; // [rsp+180h] [rbp+80h]
  int v74; // [rsp+188h] [rbp+88h]
  int v75; // [rsp+18Ch] [rbp+8Ch]
  _BYTE v76[16]; // [rsp+190h] [rbp+90h] BYREF

  if ( **((_DWORD **)ViewManagerInteropLogging::Instance() + 1) > 5u )
  {
    v4 = a2[1];
    v5 = (const CHAR *)*((_QWORD *)a2 + 6);
    v46 = 0;
    v29 = v4;
    v44 = &v29;
    v45 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v5);
    v6 = (const CHAR *)*((_QWORD *)a2 + 15);
    v50 = 0;
    v48 = a2 + 14;
    v49 = v7;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v6);
    v8 = *a2;
    v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
    v54 = 0;
    v30 = v8;
    v52 = &v30;
    v53 = v10;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v9);
    v11 = a2[6];
    v12 = (const CHAR *)*((_QWORD *)a2 + 8);
    v58 = 0;
    v31 = v11;
    v56 = &v31;
    v57 = v13;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v12);
    v14 = a2[18];
    v15 = (const CHAR *)*((_QWORD *)a2 + 10);
    v62 = 0;
    v32 = v14;
    v60 = &v32;
    v61 = v16;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCWSTR *)a2 + 11));
    v17 = a2[24];
    v18 = (const CHAR *)*((_QWORD *)a2 + 13);
    v67 = 0;
    v33 = v17;
    v65 = &v33;
    v66 = v19;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v18);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCWSTR *)a2 + 14));
    v20 = a2[2];
    v72 = 0;
    v75 = 0;
    v21 = (const CHAR *)*((_QWORD *)a2 + 5);
    v70 = &v34;
    v35 = a2[15];
    v34 = v20;
    v73 = &v35;
    v71 = v22;
    v74 = v22;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v76, v21);
    v23 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v24 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180685DA9 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v25 = *(_QWORD *)(v24 + 32);
    v39 = *UserData;
    v41 = &unk_180685DB4;
    v40 = 2;
    v42 = 284;
    v43 = 1;
    EventWriteTransfer(v25, &EventDescriptor, v23, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  v26 = *(_DWORD **)(a1 + 48);
  v27 = a2[1];
  if ( v27 != v26[21] && (v27 != v26[19] || (int)v26[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v26 + 20), (const struct wil::FailureInfo *)a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
