/*
 * XREFs of sub_180366D5C @ 0x180366D5C
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_19 @ 0x18036717C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_19.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803670A0 @ 0x1803670A0 (sub_1803670A0.c)
 */

__int64 __fastcall sub_180366D5C(__int64 a1)
{
  __int64 v2; // rsi

  sub_1803670A0();
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 176) = off_18067A0B0;
  *(_QWORD *)a1 = off_18067A1A0;
  *(_QWORD *)(a1 + 8) = off_18067AEA8;
  *(_QWORD *)(a1 + 16) = off_18067A2E0;
  *(_QWORD *)(a1 + 176) = off_18067A330;
  *(_QWORD *)(a1 + 184) = off_18067A308;
  *(_DWORD *)(a1 + 196) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
