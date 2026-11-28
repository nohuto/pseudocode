/*
 * XREFs of sub_1803A28AC @ 0x1803A28AC
 * Callers:
 *     sub_18039C410 @ 0x18039C410 (sub_18039C410.c)
 *     sub_1803A1A10 @ 0x1803A1A10 (sub_1803A1A10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803A28AC(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // esi
  LPVOID v6; // rbx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 376;
  sub_1800C57DC(a1 + 376);
  pv = 0LL;
  CoTaskMemFree(0LL);
  v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = pv;
    pv = 0LL;
    if ( *(_QWORD *)v2 )
      CoTaskMemFree(*(LPVOID *)v2);
    *(_QWORD *)v2 = v6;
    *(_QWORD *)(v2 + 16) = -1LL;
    *(_QWORD *)(v2 + 8) = -1LL;
    sub_180008184((__int64 *)(a1 + 480));
    (*(void (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)a2 + 32LL))(a2, &stru_180612478, a1 + 480);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
