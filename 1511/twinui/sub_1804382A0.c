/*
 * XREFs of sub_1804382A0 @ 0x1804382A0
 * Callers:
 *     sub_180431CE0 @ 0x180431CE0 (sub_180431CE0.c)
 *     sub_180434D30 @ 0x180434D30 (sub_180434D30.c)
 *     sub_1804352C0 @ 0x1804352C0 (sub_1804352C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804382A0(__int64 a1, unsigned int a2, void *a3)
{
  void *v5; // rbx
  char *v6; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  ppvOut = a3;
  if ( a3 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)a3 + 8LL))(a3);
  v5 = ppvOut;
  if ( !ppvOut )
  {
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A5FC8, &stru_1806B7508, &ppvOut) < 0 )
      goto LABEL_7;
    v5 = ppvOut;
  }
  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v5 + 104LL))(v5, a2);
LABEL_7:
  v6 = *(char **)(a1 + 224);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(v6);
  return sub_180008184((__int64 *)&ppvOut);
}
