/*
 * XREFs of ?Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003FA0C
 * Callers:
 *     ?AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180038444 (-AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?ClearAllEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800388C4 (-ClearAllEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800389B0 (-ClearNormalEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteData@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x180038A9C (-DeleteData@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?GetDataByRingBufferType@RingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x18003943C (-GetDataByRingBufferType@RingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@A.c)
 *     ?GetRingBufferTypeAvailableForOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x18003979C (-GetRingBufferTypeAvailableForOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingB.c)
 *     ??0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18003F0C4 (--0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_st.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WriteWrappedAtOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800427D4 (-WriteWrappedAtOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180043F70 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RingBuffer::Clear(Microsoft::Diagnostics::RingBuffer *this)
{
  int v2; // eax
  __int64 v3; // rcx
  Microsoft::Diagnostics::AsimovEventBuffer *v4; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *v5; // rsi
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  unsigned __int8 v10[40]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = -2LL;
  *((_QWORD *)this + 2) = 0x3853454252435455LL;
  GetSystemTimeAsFileTime((LPFILETIME)this + 3);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = *((_DWORD *)this + 18) - 53;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_BYTE *)this + 68) = 1;
  v2 = *(_DWORD *)this;
  *((_DWORD *)this + 15) = *(_DWORD *)this;
  *((_DWORD *)this + 16) = v2;
  *((_DWORD *)this + 14) = v2;
  v3 = *((_QWORD *)this + 1);
  *(_OWORD *)v3 = *((_OWORD *)this + 1);
  *(_OWORD *)(v3 + 16) = *((_OWORD *)this + 2);
  *(_OWORD *)(v3 + 32) = *((_OWORD *)this + 3);
  *(_DWORD *)(v3 + 48) = *((_DWORD *)this + 16);
  *(_BYTE *)(v3 + 52) = *((_BYTE *)this + 68);
  v4 = (Microsoft::Diagnostics::AsimovEventBuffer *)*((_QWORD *)this + 10);
  v5 = (Microsoft::Diagnostics::AsimovEventBuffer *)*((_QWORD *)this + 11);
  while ( v4 != v5 )
  {
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(v4);
    v4 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v4 + 152);
  }
  memset(v10, 0, 0x22uLL);
  v8 = 0;
  v6 = Microsoft::Diagnostics::RingBuffer::WriteWrappedAtOffset(this, v10, 0x22u, &v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      187LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)(unsigned int)v6);
  if ( !FlushViewOfFile(*((LPCVOID *)this + 1), 0x57uLL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xBC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v7);
}
