/*
 * XREFs of sub_180434D30 @ 0x180434D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042BD5C @ 0x18042BD5C (sub_18042BD5C.c)
 *     sub_18042BE04 @ 0x18042BE04 (sub_18042BE04.c)
 *     sub_18042DAD8 @ 0x18042DAD8 (sub_18042DAD8.c)
 *     sub_180432720 @ 0x180432720 (sub_180432720.c)
 *     sub_180433870 @ 0x180433870 (sub_180433870.c)
 *     sub_1804382A0 @ 0x1804382A0 (sub_1804382A0.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall sub_180434D30(__int64 a1)
{
  int v2; // esi
  void *ppv; // [rsp+28h] [rbp-E0h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v5; // [rsp+38h] [rbp-D0h] BYREF
  void *v6; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-C0h]
  __int64 v8; // [rsp+50h] [rbp-B8h]
  __int64 v9; // [rsp+58h] [rbp-B0h]
  _QWORD v10[40]; // [rsp+68h] [rbp-A0h] BYREF

  v9 = -2LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  sub_1800C57DC((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)sub_180432720(a1 - 32, (__int64)&v6) >= 0 )
  {
    ppv = v6;
    sub_18042DAD8(v10, &ppv);
    *(_BYTE *)(a1 + 112) = 1;
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 80), &stru_1806A5FC8, &stru_1806B7508, &ppvOut);
    if ( v2 >= 0 )
    {
      sub_1804382A0(a1 - 104, 1LL);
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v2 = SHGetItemFromObject(*(IUnknown **)(a1 + 144), &stru_1805F5EB8, &ppv);
      if ( v2 >= 0 )
        (*(void (__fastcall **)(void *, void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, ppv);
      if ( *(_QWORD *)(a1 + 184) && (int)sub_180433870(a1 - 32, &v5) >= 0 && (unsigned int)v5 <= 1 )
      {
        v5 = 0LL;
        v2 = sub_18042BE04(&ppvOut, &v5);
        if ( v2 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
        sub_180008184(&v5);
      }
      sub_180008184((__int64 *)&ppv);
      if ( v2 >= 0 && *(_QWORD *)(a1 + 160) )
      {
        ppv = 0LL;
        v2 = sub_18042BD5C((_QWORD *)(a1 + 160), (__int64 *)&ppv);
        if ( v2 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 32LL))(ppv);
        sub_180008184((__int64 *)&ppv);
      }
    }
    sub_180008184((__int64 *)(a1 + 160));
    sub_18010D850((__int64)v10, v2);
    sub_180008184((__int64 *)&ppvOut);
    v10[0] = off_18068B248;
    sub_18010D270((__int64)v10);
    sub_18010D448((__int64)v10);
  }
  sub_1800C57DC((__int64)&v6);
}
