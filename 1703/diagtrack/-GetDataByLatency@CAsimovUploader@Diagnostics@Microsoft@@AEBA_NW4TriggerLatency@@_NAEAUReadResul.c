/*
 * XREFs of ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResult@23@AEAPEAVCTenant@23@@Z @ 0x180022C40
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___ @ 0x180007708 (wil--ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___.c)
 *     _lambda_0701f17d9d940c073f3b3f3325327318_::operator() @ 0x180019554 (_lambda_0701f17d9d940c073f3b3f3325327318_--operator().c)
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x180020804 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVCTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18005D944 (-DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVCTenant@Diagno.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?CanUpload@CTenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801603B4 (-CanUpload@CTenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency(
        _QWORD *a1,
        char a2,
        char a3,
        char *a4,
        Microsoft::Diagnostics::CTenant *a5)
{
  Microsoft::Diagnostics::CTenant *v7; // r14
  char v8; // r8
  __int64 *v9; // rdi
  Microsoft::Diagnostics::CTenant *v10; // rbx
  int v11; // eax
  int v12; // eax
  unsigned __int8 v13; // bl
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  const wchar_t *v17; // r9
  int v18; // eax
  __int128 v19; // [rsp+28h] [rbp-71h] BYREF
  __int128 v20; // [rsp+38h] [rbp-61h]
  char *v21; // [rsp+48h] [rbp-51h]
  __int64 v22; // [rsp+50h] [rbp-49h]
  __int64 (__fastcall **v23)(); // [rsp+58h] [rbp-41h] BYREF
  __int128 v24; // [rsp+60h] [rbp-39h]
  __int128 v25; // [rsp+70h] [rbp-29h]
  char *v26; // [rsp+80h] [rbp-19h]
  __int64 (__fastcall ***v27)(); // [rsp+90h] [rbp-9h]
  _BYTE v28[40]; // [rsp+98h] [rbp-1h] BYREF
  char v29; // [rsp+C0h] [rbp+27h]
  char v30; // [rsp+100h] [rbp+67h] BYREF
  char v31; // [rsp+108h] [rbp+6Fh] BYREF
  char v32; // [rsp+110h] [rbp+77h] BYREF

  v31 = a3;
  v30 = a2;
  v22 = -2LL;
  v32 = 0;
  *(_QWORD *)&v19 = &v32;
  v7 = a5;
  *((_QWORD *)&v19 + 1) = a5;
  *(_QWORD *)&v20 = &v30;
  *((_QWORD *)&v20 + 1) = &v31;
  v21 = a4;
  wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___((__int64)v28, &v19);
  if ( v8 )
  {
    v15 = a1 + 6;
    if ( a1[9] >= 8uLL )
      v15 = (_QWORD *)*v15;
    if ( a1[8] == 7LL )
    {
      v16 = 7LL;
      v17 = L"P-WDATP";
      while ( *(_WORD *)v15 == *v17 )
      {
        v15 = (_QWORD *)((char *)v15 + 2);
        ++v17;
        if ( !--v16 )
          goto LABEL_2;
      }
    }
  }
  else
  {
LABEL_2:
    a5 = 0LL;
    if ( Microsoft::Diagnostics::CTenantManager::GetTenant(*(&xmmword_18024C578 + 1), L"P-WDATP", &a5) >= 0 )
    {
      v9 = (__int64 *)a5;
      v10 = (Microsoft::Diagnostics::CTenant *)((char *)a5 + 8);
      a5 = v10;
      v11 = _Mtx_lock(v10);
      if ( v11 )
        std::_Throw_C_error(v11);
      if ( Microsoft::Diagnostics::CTenant::IsEnabled((Microsoft::Diagnostics::CTenant *)v9)
        && Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
             v9[13],
             v30,
             (struct Microsoft::Diagnostics::ReadResult *)a4)
        && (v31
         || Microsoft::Diagnostics::CTenant::CanUpload(
              (Microsoft::Diagnostics::CTenant *)v9,
              *((_QWORD *)a4 + 9) - *((_QWORD *)a4 + 8))) )
      {
        *(_QWORD *)v7 = v9;
        v32 = 1;
        v18 = _Mtx_unlock(v10);
        if ( v18 )
          std::_Throw_C_error(v18);
        goto LABEL_12;
      }
      v12 = _Mtx_unlock(v10);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
    v8 = v31;
  }
  if ( !v8 || !a1[8] )
  {
    if ( Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
           (__int64)xmmword_18024C4F8,
           v30,
           (struct Microsoft::Diagnostics::ReadResult *)a4) )
    {
      v32 = 1;
LABEL_12:
      v13 = 1;
      goto LABEL_13;
    }
    v8 = v31;
  }
  *(_QWORD *)&v19 = a1;
  BYTE8(v19) = v30;
  BYTE9(v19) = v8;
  *(_QWORD *)&v20 = a4;
  *((_QWORD *)&v20 + 1) = v7;
  v21 = &v32;
  v23 = off_18019B9E0;
  v24 = v19;
  v25 = v20;
  v26 = &v32;
  v27 = &v23;
  Microsoft::Diagnostics::CTenantManager::DoForEachTenant(*(&xmmword_18024C578 + 1), &v23);
  v13 = v32;
LABEL_13:
  if ( v29 )
  {
    v29 = 0;
    lambda_0701f17d9d940c073f3b3f3325327318_::operator()((__int64)v28);
  }
  return v13;
}
