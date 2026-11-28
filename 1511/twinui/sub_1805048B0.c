/*
 * XREFs of sub_1805048B0 @ 0x1805048B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004AC14 @ 0x18004AC14 (sub_18004AC14.c)
 *     sub_18004AC90 @ 0x18004AC90 (sub_18004AC90.c)
 *     sub_18004ACEC @ 0x18004ACEC (sub_18004ACEC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805048B0(__int64 a1)
{
  unsigned int v1; // esi
  __int64 *v2; // r14
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (__int64 *)(a1 + 104);
  ppvOut = 0LL;
  if ( *(_QWORD *)(a1 + 104)
    && (sub_180008184((__int64 *)&ppvOut),
        IUnknown_QueryService(*(IUnknown **)(a1 - 152), &stru_1805F6A78, &stru_1805F6A88, &ppvOut) >= 0) )
  {
    sub_18004AC90((__int64)v5, *(_QWORD *)(a1 + 168));
    sub_18004AC14((__int64)v5, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v2, (__int64)ppvOut);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 64LL))(*(_QWORD *)(a1 + 208));
    sub_180008184(v2);
    sub_18004ACEC((__int64)v5);
  }
  else
  {
    v1 = -2147418113;
  }
  sub_180008184((__int64 *)&ppvOut);
  return v1;
}
