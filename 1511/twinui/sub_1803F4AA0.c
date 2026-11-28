/*
 * XREFs of sub_1803F4AA0 @ 0x1803F4AA0
 * Callers:
 *     sub_1803F4120 @ 0x1803F4120 (sub_1803F4120.c)
 *     sub_1803F5340 @ 0x1803F5340 (sub_1803F5340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180090378 @ 0x180090378 (sub_180090378.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F4AA0(__int64 a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = sub_180090378((_QWORD *)(a1 + 816), &v4);
  if ( v1 >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  else
    sub_180145174((int)retaddr, 521, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v1);
  return sub_180008184(&v4);
}
