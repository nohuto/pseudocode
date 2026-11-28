/*
 * XREFs of sub_180594FB0 @ 0x180594FB0
 * Callers:
 *     sub_18043A144 @ 0x18043A144 (sub_18043A144.c)
 *     sub_180594A14 @ 0x180594A14 (sub_180594A14.c)
 *     sub_180594E1C @ 0x180594E1C (sub_180594E1C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 *     sub_1802D5A7C @ 0x1802D5A7C (sub_1802D5A7C.c)
 */

void __fastcall sub_180594FB0(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 72) )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 104) + 32LL))(*(_QWORD *)(a1 + 104), &v5);
    v2 = sub_1802D5A7C(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 72));
    if ( v2 < 0 )
    {
      sub_180214728((int)retaddr, 145, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v2);
      __debugbreak();
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 48LL))(*(_QWORD *)(a1 + 72));
  }
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
  {
    v4 = sub_1802D5A7C(*(_QWORD *)(a1 + 48), v3);
    if ( v4 < 0 )
    {
      sub_180214728((int)retaddr, 155, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v4);
      __debugbreak();
    }
  }
}
