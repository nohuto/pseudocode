/*
 * XREFs of sub_1800884E0 @ 0x1800884E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180063F60 @ 0x180063F60 (sub_180063F60.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800884E0(__int64 a1, char a2)
{
  __int64 v2; // rax
  volatile signed __int32 *v5; // rdi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi

  v2 = *(_QWORD *)(a1 + 648);
  if ( v2 )
    *(_QWORD *)(v2 + 16) = 0LL;
  v5 = *(volatile signed __int32 **)(a1 + 648);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 648) = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_180063F60 )
      sub_180063F60(v5);
    else
      v6(v5);
  }
  sub_180008184((__int64 *)(a1 + 608));
  sub_180008184((__int64 *)(a1 + 600));
  sub_1800905C0(a1 + 592);
  sub_1800905C0(a1 + 584);
  sub_180115B30(a1 + 576);
  sub_180008184((__int64 *)(a1 + 568));
  sub_180008184((__int64 *)(a1 + 560));
  sub_18012DECC(a1 + 552);
  *(_DWORD *)(a1 + 228) = -1073741823;
  sub_180065CE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
