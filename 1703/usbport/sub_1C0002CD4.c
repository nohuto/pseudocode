/*
 * XREFs of sub_1C0002CD4 @ 0x1C0002CD4
 * Callers:
 *     sub_1C00029FC @ 0x1C00029FC (sub_1C00029FC.c)
 *     sub_1C0002F20 @ 0x1C0002F20 (sub_1C0002F20.c)
 *     sub_1C0039EB8 @ 0x1C0039EB8 (sub_1C0039EB8.c)
 *     sub_1C003A4CC @ 0x1C003A4CC (sub_1C003A4CC.c)
 *     sub_1C003A984 @ 0x1C003A984 (sub_1C003A984.c)
 *     sub_1C003E030 @ 0x1C003E030 (sub_1C003E030.c)
 *     sub_1C003F9E8 @ 0x1C003F9E8 (sub_1C003F9E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0002CD4(__int64 a1, unsigned __int16 a2, _DWORD *a3)
{
  KSPIN_LOCK *v3; // r14
  unsigned int v7; // ebp
  KIRQL v8; // r15

  v3 = (KSPIN_LOCK *)(a1 + 4704);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4704));
  if ( *(_BYTE *)(a1 + 6004) )
  {
    if ( (unsigned __int16)(a2 - 1) > 0xFu )
      *a3 = 256;
    else
      *a3 = *(_DWORD *)(a1 + 4LL * (a2 - 1) + 6008);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(*(_QWORD *)(a1 + 1096) + 320LL))(
           *(_QWORD *)(a1 + 1088),
           a2,
           a3);
    if ( (unsigned __int16)(a2 - 1) <= 0xFu )
      *a3 |= *(_DWORD *)(a1 + 4LL * (a2 - 1) + 6008);
  }
  KeReleaseSpinLock(v3, v8);
  return v7;
}
