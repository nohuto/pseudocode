/*
 * XREFs of PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C000A48C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009C20 (RootPmeEventDispatcher.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0005B58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C0007184 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007224 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 */

void __fastcall PciBus_PoFxDripsWatchdogCallbackPassive(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // di
  __int64 v4; // r15
  ULONGLONG v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // rcx
  bool v8; // zf
  const GUID *v9; // r9
  TraceLoggingHProvider v10; // rcx
  LPCGUID v11; // r8
  ULONGLONG v12; // rdx
  __int64 i; // rdi
  const struct _TlgProvider_t *v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 v19; // rax
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  struct _TlgProvider_t hProvider; // [rsp+54h] [rbp-ACh] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+B0h] [rbp-50h] BYREF
  struct _TlgProvider_t *p_hProvider; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  unsigned int *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  const unsigned __int16 **p_ProviderMetadataPtr; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  char *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  unsigned __int64 *p_KeywordAny; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  char *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  unsigned __int64 *p_KeywordAll; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  char *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  char *v47; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]
  unsigned __int64 *p_RegHandle; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  char *v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]
  void (__fastcall **p_EnableCallback)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // [rsp+170h] [rbp+70h]
  __int64 v54; // [rsp+178h] [rbp+78h]
  int *v55; // [rsp+180h] [rbp+80h]
  __int64 v56; // [rsp+188h] [rbp+88h]
  int *v57; // [rsp+190h] [rbp+90h]
  __int64 v58; // [rsp+198h] [rbp+98h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+1A0h] [rbp+A0h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+1C0h] [rbp+C0h] BYREF
  const GUID *v61; // [rsp+1D0h] [rbp+D0h]
  __int64 v62; // [rsp+1D8h] [rbp+D8h]
  int *v63; // [rsp+1E0h] [rbp+E0h]
  __int64 v64; // [rsp+1E8h] [rbp+E8h]
  int *v65; // [rsp+1F0h] [rbp+F0h]
  __int64 v66; // [rsp+1F8h] [rbp+F8h]
  int *v67; // [rsp+200h] [rbp+100h]
  __int64 v68; // [rsp+208h] [rbp+108h]
  int *v69; // [rsp+210h] [rbp+110h]
  __int64 v70; // [rsp+218h] [rbp+118h]
  int *v71; // [rsp+220h] [rbp+120h]
  __int64 v72; // [rsp+228h] [rbp+128h]
  int *v73; // [rsp+230h] [rbp+130h]
  __int64 v74; // [rsp+238h] [rbp+138h]
  int *v75; // [rsp+240h] [rbp+140h]
  __int64 v76; // [rsp+248h] [rbp+148h]

  v2 = a1;
  v3 = 1;
  v4 = MEMORY[0xFFFFF78000000008];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  while ( 1 )
  {
    while ( 1 )
    {
      KeWaitForSingleObject((PVOID)(v2 + 120), Executive, 0, 0, 0LL);
      if ( !v3
        && *(_DWORD *)(v2 + 308) == 1
        && !*(_QWORD *)(v2 + 104)
        && (unsigned int)dword_1C00280D0 > 5
        && TlgKeywordOn(v6, v5) )
      {
        v7 = *(_QWORD *)(v2 + 96);
        v25 = *(_DWORD *)(v2 + 348);
        v27 = *(_DWORD *)(v2 + 568);
        v28 = *(_DWORD *)(v2 + 576);
        v26 = 1;
        if ( !v7 || (v8 = *(_QWORD *)(v7 + 672) == 0LL, v20 = 1, v8) )
          v20 = 0;
        if ( v7 )
          v21 = (*(_DWORD *)(v7 + 664) >> 23) & 1;
        else
          v21 = 0;
        if ( v7 )
          v22 = *(_BYTE *)(v7 + 667) & 1;
        else
          v22 = 0;
        TlgCreateSz(&pDesc, "ChildlessBus");
        v61 = v9;
        v63 = &v25;
        v65 = &v26;
        v67 = &v27;
        v69 = &v28;
        v71 = &v20;
        v73 = &v21;
        v75 = &v22;
        v62 = 40LL;
        v64 = 4LL;
        v66 = 4LL;
        v68 = 4LL;
        v70 = 4LL;
        v72 = 4LL;
        v74 = 4LL;
        v76 = 4LL;
        TlgWrite(v10, &unk_1C0020B68, v11, v9, 0xBu, &pData);
      }
      KeSetEvent((PRKEVENT)(v2 + 120), 0, 0);
      if ( !v3 )
        break;
LABEL_22:
      KeWaitForSingleObject((PVOID)(v2 + 120), Executive, 0, 0, 0LL);
      for ( i = *(_QWORD *)(v2 + 104); i; i = *(_QWORD *)(i + 88) )
      {
        if ( !*(_BYTE *)(i + 44) )
        {
          v14 = (const struct _TlgProvider_t *)*(unsigned int *)(i + 1032);
          if ( ((_DWORD)v14 == 1 || *(_DWORD *)(i + 1204) != 3)
            && (unsigned int)dword_1C00280D0 > 5
            && TlgKeywordOn(v14, v12) )
          {
            hProvider.LevelPlus1 = *(unsigned __int16 *)(i + 32);
            *(&hProvider.LevelPlus1 + 1) = *(unsigned __int16 *)(i + 34);
            LODWORD(hProvider.ProviderMetadataPtr) = *(unsigned __int8 *)(i + 36);
            HIDWORD(hProvider.ProviderMetadataPtr) = *(unsigned __int16 *)(i + 40);
            LODWORD(hProvider.KeywordAny) = *(unsigned __int16 *)(i + 42);
            HIDWORD(hProvider.KeywordAny) = *(unsigned __int8 *)(i + 37);
            LODWORD(hProvider.KeywordAll) = *(unsigned __int8 *)(i + 38);
            HIDWORD(hProvider.KeywordAll) = *(unsigned __int8 *)(i + 39);
            v8 = *(_QWORD *)(i + 136) == 0LL;
            *(void (__fastcall **)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *))((char *)&hProvider.EnableCallback + 4) = (void (__fastcall *)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *))(v4 - *(_QWORD *)(i + 1416));
            HIDWORD(hProvider.RegHandle) = *(_DWORD *)(i + 1204);
            LODWORD(hProvider.RegHandle) = v15;
            v16 = *(_QWORD *)(v2 + 96);
            LODWORD(hProvider.EnableCallback) = !v8;
            if ( v16 )
              v23 = (*(_DWORD *)(v16 + 664) >> 23) & 1;
            else
              v23 = 0;
            if ( v16 )
              v24 = *(_BYTE *)(v16 + 667) & 1;
            else
              v24 = 0;
            TlgCreateSz(&v30, "EndPoint");
            v32 = 4LL;
            v33 = &hProvider.LevelPlus1 + 1;
            p_hProvider = &hProvider;
            p_ProviderMetadataPtr = &hProvider.ProviderMetadataPtr;
            v37 = (char *)&hProvider.ProviderMetadataPtr + 4;
            p_KeywordAny = &hProvider.KeywordAny;
            v41 = (char *)&hProvider.KeywordAny + 4;
            p_KeywordAll = &hProvider.KeywordAll;
            v45 = (char *)&hProvider.KeywordAll + 4;
            v47 = (char *)&hProvider.EnableCallback + 4;
            p_RegHandle = &hProvider.RegHandle;
            v51 = (char *)&hProvider.RegHandle + 4;
            p_EnableCallback = &hProvider.EnableCallback;
            v55 = &v23;
            v57 = &v24;
            v34 = 4LL;
            v36 = 4LL;
            v38 = 4LL;
            v40 = 4LL;
            v42 = 4LL;
            v44 = 4LL;
            v46 = 4LL;
            v48 = 8LL;
            v50 = 4LL;
            v52 = 4LL;
            v54 = 4LL;
            v56 = 4LL;
            v58 = 4LL;
            TlgWrite(
              &hProvider,
              &unk_1C0020A6A,
              v17,
              v18,
              0x11u,
              (EVENT_DATA_DESCRIPTOR *)((char *)&hProvider.AnnotationFunc + 4));
          }
        }
      }
      KeSetEvent((PRKEVENT)(v2 + 120), 0, 0);
      v19 = *(_QWORD *)(v2 + 72);
      if ( v19 || v2 != a1 && (v19 = *(_QWORD *)(v2 + 64)) != 0 )
      {
        v2 = v19;
        v3 = 1;
      }
      else
      {
        v3 = 0;
      }
    }
    if ( v2 == a1 )
      break;
    if ( *(_QWORD *)(v2 + 64) )
    {
      v2 = *(_QWORD *)(v2 + 64);
      goto LABEL_22;
    }
    v2 = *(_QWORD *)(v2 + 56);
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
}
