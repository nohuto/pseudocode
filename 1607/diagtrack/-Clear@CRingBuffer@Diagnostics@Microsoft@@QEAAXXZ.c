/*
 * XREFs of ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084878
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18000DA58 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18000DBF0 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x18000DD54 (-GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4RingBufferType@23@.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EA44 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ?ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800840DC (-ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800841F8 (-ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x1800842A0 (-GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAA_NW4Ring.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180038AF0 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x180085188 (-WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::Clear(Microsoft::Diagnostics::CRingBuffer *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 v7[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+40h] [rbp-18h]
  char v11; // [rsp+44h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_QWORD *)this + 2) = 0x3553454252435455LL;
  GetSystemTimeAsFileTime((LPFILETIME)this + 3);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  v2 = *((_QWORD *)this + 1);
  *((_DWORD *)this + 11) = *((_DWORD *)this + 18) - 53;
  v3 = *(_DWORD *)this;
  *((_DWORD *)this + 15) = *(_DWORD *)this;
  *((_DWORD *)this + 16) = v3;
  *((_DWORD *)this + 14) = v3;
  *((_BYTE *)this + 68) = 1;
  *(_OWORD *)v2 = *((_OWORD *)this + 1);
  *(_OWORD *)(v2 + 16) = *((_OWORD *)this + 2);
  *(_OWORD *)(v2 + 32) = *((_OWORD *)this + 3);
  *(_DWORD *)(v2 + 48) = *((_DWORD *)this + 16);
  *(_BYTE *)(v2 + 52) = *((_BYTE *)this + 68);
  Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CRingBuffer *)((char *)this + 80));
  *(_QWORD *)v7 = 0LL;
  v6 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v4 = Microsoft::Diagnostics::CRingBuffer::WriteWrappedAtOffset(this, v7, 0x1Du, &v6);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)(unsigned int)v4);
  if ( !FlushViewOfFile(*((LPCVOID *)this + 1), 0x52uLL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xB5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v5);
}
