/*
 * XREFs of ?Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18048E760
 * Callers:
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804912B4 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC080 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC2B0 (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180123AB0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::DefView_Sort::Stop(
        FileExplorerTelemetry::DefView_Sort *this,
        unsigned __int8 a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rax
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  DWORD v17; // ecx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  __int64 v20; // r9
  const struct _TlgProvider_t *v21; // rdi
  __int64 v22; // r9
  int v23; // eax
  DWORD CurrentThreadId; // eax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  char v31[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+78h] [rbp-88h]
  int v34; // [rsp+7Ch] [rbp-84h]
  DWORD *v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  int *v38; // [rsp+90h] [rbp-70h]
  int v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+9Ch] [rbp-64h]
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v42; // [rsp+C0h] [rbp-40h]
  int v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+CCh] [rbp-34h]
  char v45[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v46; // [rsp+E0h] [rbp-20h]
  int v47; // [rsp+E8h] [rbp-18h]
  int v48; // [rsp+ECh] [rbp-14h]
  char v49[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v50; // [rsp+100h] [rbp+0h]
  int v51; // [rsp+108h] [rbp+8h]
  int v52; // [rsp+10Ch] [rbp+Ch]
  char v53[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char v57[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v58; // [rsp+140h] [rbp+40h]
  int v59; // [rsp+148h] [rbp+48h]
  int v60; // [rsp+14Ch] [rbp+4Ch]
  char v61[16]; // [rsp+150h] [rbp+50h] BYREF
  char v62[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v63; // [rsp+170h] [rbp+70h]
  int v64; // [rsp+178h] [rbp+78h]
  int v65; // [rsp+17Ch] [rbp+7Ch]
  char v66[16]; // [rsp+180h] [rbp+80h] BYREF
  char v67[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v68; // [rsp+1A0h] [rbp+A0h]
  int v69; // [rsp+1A8h] [rbp+A8h]
  int v70; // [rsp+1ACh] [rbp+ACh]

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[21];
  if ( v5 < 0 && v5 == v2[23] )
    v6 = v2 + 22;
  else
    v6 = 0LL;
  wil::ActivityBase<1,35184372088832,5>::zInternalStop((__int64)this);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v7 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 40), 0x200000000000uLL) )
    {
      v8 = v6[1];
      v9 = (const CHAR *)*((_QWORD *)v6 + 6);
      v44 = 0;
      v29 = v8;
      v42 = &v29;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v9);
      v10 = (const CHAR *)*((_QWORD *)v6 + 15);
      v48 = 0;
      v46 = v6 + 14;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v10);
      v11 = *v6;
      v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v52 = 0;
      v28 = v11;
      v50 = &v28;
      v51 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v12);
      v13 = v6[6];
      v14 = (const CHAR *)*((_QWORD *)v6 + 8);
      v56 = 0;
      v30 = v13;
      v54 = &v30;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v14);
      v15 = v6[18];
      v16 = (const CHAR *)*((_QWORD *)v6 + 10);
      v60 = 0;
      v25 = v15;
      v58 = &v25;
      v59 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v6 + 11));
      v17 = v6[24];
      v18 = (const CHAR *)*((_QWORD *)v6 + 13);
      v65 = 0;
      v26 = v17;
      v63 = &v26;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v6 + 14));
      v70 = 0;
      v68 = &v27;
      v27 = a2;
      v69 = 4;
      TlgWrite(v19, &unk_180648D88, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v20 = *((_QWORD *)this + 6);
    v21 = *(const struct _TlgProvider_t **)(v20 + 40);
    if ( *(_DWORD *)v21 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v20 + 40), 0x200000000000uLL) )
    {
      v23 = *(_DWORD *)(v22 + 84);
      v34 = 0;
      v27 = v23;
      v32 = &v27;
      v33 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v37 = 0;
      v40 = 0;
      v26 = CurrentThreadId;
      v35 = &v26;
      v25 = a2;
      v38 = &v25;
      v36 = 4;
      v39 = 4;
      TlgWrite(v21, &unk_180648D05, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v31);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
