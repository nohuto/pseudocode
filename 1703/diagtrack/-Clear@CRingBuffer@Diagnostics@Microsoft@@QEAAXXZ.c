/*
 * XREFs of ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D17CC
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18002047C (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180020600 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x180020758 (-GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18002196C (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ?ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0CF4 (-ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0DE0 (-ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x1800D0E88 (-GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4Ring.c)
 * Callees:
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001EA10 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFC88 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800D2178 (-WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::Clear(Microsoft::Diagnostics::CRingBuffer *this)
{
  int v2; // eax
  __int64 v3; // rcx
  Microsoft::Diagnostics::CAsimovEventBuffer *v4; // rbx
  Microsoft::Diagnostics::CAsimovEventBuffer *v5; // rdi
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  unsigned __int8 v10[40]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = -2LL;
  *((_QWORD *)this + 2) = 0x3753454252435455LL;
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
  v4 = (Microsoft::Diagnostics::CAsimovEventBuffer *)*((_QWORD *)this + 10);
  v5 = (Microsoft::Diagnostics::CAsimovEventBuffer *)*((_QWORD *)this + 11);
  while ( v4 != v5 )
  {
    Microsoft::Diagnostics::CAsimovEventBuffer::Clear(v4);
    v4 = (Microsoft::Diagnostics::CAsimovEventBuffer *)((char *)v4 + 200);
  }
  memset(v10, 0, 0x22uLL);
  v8 = 0;
  v6 = Microsoft::Diagnostics::CRingBuffer::WriteWrappedAtOffset(this, v10, 0x22u, &v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)(unsigned int)v6);
  if ( !FlushViewOfFile(*((LPCVOID *)this + 1), 0x57uLL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xCA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v7);
}
