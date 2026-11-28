/*
 * XREFs of sub_1805D4510 @ 0x1805D4510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 *     sub_1804D815C @ 0x1804D815C (sub_1804D815C.c)
 *     sub_1805CE7F8 @ 0x1805CE7F8 (sub_1805CE7F8.c)
 *     sub_1805CF308 @ 0x1805CF308 (sub_1805CF308.c)
 *     sub_1805D3CE8 @ 0x1805D3CE8 (sub_1805D3CE8.c)
 *     sub_1805D411C @ 0x1805D411C (sub_1805D411C.c)
 */

__int64 __fastcall sub_1805D4510(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rsi
  int v4; // ebx
  bool v5; // al
  __int64 v7[2]; // [rsp+40h] [rbp-228h] BYREF
  wchar_t v8[256]; // [rsp+50h] [rbp-218h] BYREF

  v1 = *(_QWORD *)(a1 + 480);
  v2 = (_QWORD *)(a1 + 472);
  sub_180008184((__int64 *)(a1 + 472));
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v1 + 24LL))(v1, v2);
  if ( v4 >= 0 )
  {
    v7[0] = 0LL;
    v4 = sub_1805CE7F8(v2, v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7[0] + 72LL))(v7[0], *(_QWORD *)(a1 + 328));
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7[0] + 80LL))(v7[0], *(_QWORD *)(a1 + 256));
        if ( v4 >= 0 )
        {
          *(_BYTE *)(a1 + 324) = 0;
          sub_1804D815C((DirectUI::Element *)a1, a1);
          v5 = sub_1805D3CE8() && !IsOS(0x1Du);
          *(_BYTE *)(a1 + 436) = v5;
          if ( v5 )
          {
            sub_1805CF308((DirectUI::Element *)a1, (__int64)L"eTapToSendView", 1, 1);
            sub_1805D411C(a1);
          }
          if ( (int)sub_1804B828C(*(_DWORD *)(a1 + 320), *(const WCHAR **)(a1 + 256), *(_QWORD *)(a1 + 232), 1, 0, v8) >= 0 )
            DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 456), v8);
        }
      }
    }
    sub_180008184(v7);
  }
  return (unsigned int)v4;
}
