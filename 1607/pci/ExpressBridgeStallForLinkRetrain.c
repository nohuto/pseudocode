/*
 * XREFs of ExpressBridgeStallForLinkRetrain @ 0x1C0002C00
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x1C0002A80 (ExpressBridgeRetrainLink.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002CA0 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpressBridgeStallForLinkRetrain(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v3,
    (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 18,
    2);
  result = 2048LL;
  if ( (v3 & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 8) + 688LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 696LL),
      100LL);
    return PciReadSlotConfig(
             *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
             *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
             &v3,
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 18,
             2);
  }
  return result;
}
