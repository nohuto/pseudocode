/*
 * XREFs of sub_1803EE0A4 @ 0x1803EE0A4
 * Callers:
 *     sub_1803EE290 @ 0x1803EE290 (sub_1803EE290.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EE0A4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  LPVOID v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  sub_180008184((__int64 *)&v6);
  v2 = sub_1800B79AC((__int64 *)(a1 + 24), (const IID *)&unk_1805F1440, &v6, 0);
  v3 = v2;
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)v6 + 24LL))(v6, *(_QWORD *)(a1 + 16), a1),
        v3 = v2,
        v2 < 0) )
  {
    sub_1800E45D0((int)retaddr, 108, (int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp", v2);
  }
  sub_180008184((__int64 *)&v6);
  return v3;
}
