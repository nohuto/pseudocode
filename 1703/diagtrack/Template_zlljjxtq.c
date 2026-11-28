/*
 * XREFs of Template_zlljjxtq @ 0x1800D6BFC
 * Callers:
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x180022F00 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zlljjxtq(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        __int16 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  __int64 v10; // rax
  int v11; // ecx
  const wchar_t *v13; // [rsp+20h] [rbp-79h] BYREF
  int v14; // [rsp+28h] [rbp-71h]
  int v15; // [rsp+2Ch] [rbp-6Dh]
  __int16 *v16; // [rsp+30h] [rbp-69h]
  __int64 v17; // [rsp+38h] [rbp-61h]
  char *v18; // [rsp+40h] [rbp-59h]
  __int64 v19; // [rsp+48h] [rbp-51h]
  __int64 v20; // [rsp+50h] [rbp-49h]
  __int64 v21; // [rsp+58h] [rbp-41h]
  __int64 v22; // [rsp+60h] [rbp-39h]
  __int64 v23; // [rsp+68h] [rbp-31h]
  char *v24; // [rsp+70h] [rbp-29h]
  __int64 v25; // [rsp+78h] [rbp-21h]
  char *v26; // [rsp+80h] [rbp-19h]
  __int64 v27; // [rsp+88h] [rbp-11h]
  char *v28; // [rsp+90h] [rbp-9h]
  __int64 v29; // [rsp+98h] [rbp-1h]
  __int16 v30; // [rsp+E8h] [rbp+4Fh] BYREF

  v30 = a4;
  if ( a3 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v14 = v11;
  if ( !a3 )
    a3 = L"NULL";
  v15 = 0;
  v13 = a3;
  v16 = &v30;
  v17 = 2LL;
  v18 = &a5;
  v20 = a6;
  v22 = a7;
  v24 = &a8;
  v26 = &a9;
  v28 = &a10;
  v19 = 2LL;
  v21 = 16LL;
  v23 = 16LL;
  v25 = 8LL;
  v27 = 4LL;
  v29 = 4LL;
  return EventWrite(Microsoft_Windows_DiagTrackHandle, &AsimovUploader_PersistEvent, 8u, (PEVENT_DATA_DESCRIPTOR)&v13);
}
