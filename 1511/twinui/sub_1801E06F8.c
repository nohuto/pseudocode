/*
 * XREFs of sub_1801E06F8 @ 0x1801E06F8
 * Callers:
 *     sub_1803EF480 @ 0x1803EF480 (sub_1803EF480.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180090378 @ 0x180090378 (sub_180090378.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E06F8(__int64 a1)
{
  _QWORD *v1; // rcx
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = (_QWORD *)(a1 + 584);
  if ( *v1 )
  {
    v2 = sub_180090378(v1, &v5);
    if ( v2 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    else
      sub_180145174((int)retaddr, 408, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", v2);
  }
  return sub_180008184(&v5);
}
