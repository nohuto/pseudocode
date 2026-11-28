/*
 * XREFs of sub_180366EAC @ 0x180366EAC
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_21 @ 0x18036734C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_21.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803670A0 @ 0x1803670A0 (sub_1803670A0.c)
 */

__int64 __fastcall sub_180366EAC(__int64 a1)
{
  __int64 v2; // rsi

  sub_1803670A0();
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 176) = off_180679D88;
  *(_QWORD *)a1 = off_18067A658;
  *(_QWORD *)(a1 + 8) = off_18067AFE0;
  *(_QWORD *)(a1 + 16) = off_18067B2A8;
  *(_QWORD *)(a1 + 176) = off_18067A770;
  *(_QWORD *)(a1 + 184) = off_18067A2B8;
  *(_DWORD *)(a1 + 196) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
