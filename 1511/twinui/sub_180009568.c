/*
 * XREFs of sub_180009568 @ 0x180009568
 * Callers:
 *     sub_180009610 @ 0x180009610 (sub_180009610.c)
 *     sub_180009640 @ 0x180009640 (sub_180009640.c)
 *     sub_1800AD594 @ 0x1800AD594 (sub_1800AD594.c)
 *     sub_1803C34C0 @ 0x1803C34C0 (sub_1803C34C0.c)
 *     sub_1803C3910 @ 0x1803C3910 (sub_1803C3910.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180041628 @ 0x180041628 (sub_180041628.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009568(__int64 a1, char a2)
{
  unsigned int v2; // esi
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  BOOL v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v8 = a2 != 0;
  RtlPublishWnfStateData((WNF_STATE_NAME)0xF950324A3BC1035LL, 0LL, &v8, 4u, 0LL);
  v5 = *(_QWORD *)(a1 + 104) + 48LL;
  v7 = 0LL;
  if ( (int)sub_180041628(v5, &v7) >= 0 )
  {
    LOBYTE(v2) = a2 != 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, v2);
  }
  return sub_180008184(&v7);
}
