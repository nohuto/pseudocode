/*
 * XREFs of ?OnRealTimeEventAdd@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x18004BEA0
 * Callers:
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18000DBF0 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ConvertDoubleToCacheStorageThreshold@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAA?AW4XboxCacheStorageThresholds@23@N@Z @ 0x18004BF50 (-ConvertDoubleToCacheStorageThreshold@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAA-A.c)
 */

void __fastcall Microsoft::Diagnostics::CDefaultRingBufferEventStore::OnRealTimeEventAdd(
        Microsoft::Diagnostics::CDefaultRingBufferEventStore *this)
{
  ULONGLONG TickCount64; // rax
  _DWORD *v3; // rax
  int i; // esi
  __int64 v5; // rcx
  double v6; // xmm6_8
  unsigned int v7; // eax
  unsigned int v8; // edi
  int Buffer; // [rsp+70h] [rbp+8h] BYREF

  TickCount64 = GetTickCount64();
  if ( *((_BYTE *)this + 292) || *((_QWORD *)this + 35) + 10000LL <= TickCount64 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 4);
    for ( i = v3[10]; ; i += v3[10] )
    {
      v5 = (unsigned int)v3[16];
      if ( *v3 == (_DWORD)v5 )
        break;
      v3 = (_DWORD *)*((_QWORD *)this + v5 + 1);
    }
    v6 = (double)i * 100.0 / (double)*((int *)this + 72);
    v7 = Microsoft::Diagnostics::CDefaultRingBufferEventStore::ConvertDoubleToCacheStorageThreshold();
    v8 = v7;
    if ( v7 <= *((_DWORD *)this + 68) || v7 == 65 )
    {
      if ( v7 == 64 )
        *((_DWORD *)this + 68) = 64;
    }
    else
    {
      if ( v7 == 95 )
        Buffer = 2;
      else
        Buffer = v7 == 90;
      RtlPublishWnfStateData(WNF_XBOX_STORAGE_ERROR, 0LL, &Buffer, 4u, 0LL);
      *((_DWORD *)this + 68) = v8;
      *((_QWORD *)this + 35) = GetTickCount64();
      if ( v8 == 95 )
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&GUID_NULL,
          (__int64)&GUID_NULL,
          0x47u,
          0xA8Cu,
          0,
          1,
          (__int64)L"RealTime Buffer Critically Full",
          i,
          *((_DWORD *)this + 72),
          v6);
    }
  }
}
