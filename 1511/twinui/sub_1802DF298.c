/*
 * XREFs of sub_1802DF298 @ 0x1802DF298
 * Callers:
 *     sub_1802DCBF0 @ 0x1802DCBF0 (sub_1802DCBF0.c)
 *     sub_1802DCC80 @ 0x1802DCC80 (sub_1802DCC80.c)
 *     sub_1802DE060 @ 0x1802DE060 (sub_1802DE060.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DF298(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int64 v7; // rdi
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = *a2;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, void *, const IID *, __int64 *))(v3 + 72))(
         a2,
         &unk_1806A6460,
         &stru_180612478,
         &v10);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v7 = v10;
    CoTaskMemFree(0LL);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147647488LL, &pv);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)(a1 + 232) + 24LL))(
             *(_QWORD *)(a1 + 232),
             pv,
             a3);
    CoTaskMemFree(pv);
  }
  sub_180008184(&v10);
  return (unsigned int)v6;
}
