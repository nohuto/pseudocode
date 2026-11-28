/*
 * XREFs of sub_180478810 @ 0x180478810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804555D0 @ 0x1804555D0 (sub_1804555D0.c)
 *     sub_18045B21C @ 0x18045B21C (sub_18045B21C.c)
 *     sub_180460EF0 @ 0x180460EF0 (sub_180460EF0.c)
 *     sub_180487698 @ 0x180487698 (sub_180487698.c)
 *     sub_180557D18 @ 0x180557D18 (sub_180557D18.c)
 *     sub_180573B28 @ 0x180573B28 (sub_180573B28.c)
 *     sub_180575CC4 @ 0x180575CC4 (sub_180575CC4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180478810(__int64 a1)
{
  int v2; // edi
  volatile signed __int32 *v3; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+38h] BYREF
  volatile signed __int32 *v12; // [rsp+78h] [rbp+40h] BYREF

  v8[1] = -2LL;
  v10 = 0LL;
  v9 = 0LL;
  if ( !*(_QWORD *)(a1 + 272) || !*(_QWORD *)(a1 + 296) )
    goto LABEL_12;
  sub_180008184(&v9);
  v2 = sub_180573B28(*(LPCWCH *)(a1 + 296));
  if ( v2 < 0 )
  {
    v12 = 0LL;
    sub_18008C238(&v12);
    v2 = sub_1800596A4((__int64)L"Windows.ContactPicker", *(_QWORD *)(a1 + 272), (__int64)dword_1805EF050, &v12);
    if ( v2 >= 0 )
    {
      v8[0] = 0LL;
      v3 = v12;
      v2 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD *))(*(_QWORD *)v12 + 24LL))(v12, v8);
      if ( v2 >= 0 )
      {
        if ( v8[0] )
        {
          pv = 0LL;
          sub_18005A290((__int64 *)&pv);
          v2 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, LPVOID *))(*(_QWORD *)v3 + 32LL))(
                 v3,
                 0LL,
                 &unk_180611F30,
                 &pv);
          if ( v2 >= 0 )
          {
            sub_180008184(&v9);
            v2 = sub_180575CC4(pv, 0LL, &v9);
          }
          sub_18005A290((__int64 *)&pv);
        }
      }
    }
    sub_18008C238(&v12);
    if ( v2 < 0 )
      goto LABEL_12;
  }
  if ( !v9 )
  {
LABEL_12:
    sub_180008184(&v10);
    if ( (int)sub_180487698(a1 + 320, &v10) < 0 || (int)sub_180460EF0(a1, v10) < 0 )
      goto LABEL_21;
    pv = 0LL;
    CoTaskMemFree(0LL);
    v2 = sub_1804555D0(v10, &pv);
    if ( v2 < 0 || (sub_180008184(&v9), v2 = sub_180573B28((LPCWCH)pv), v2 < 0) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 152LL), 0LL);
      sub_180557D18(L"Windows.ContactPicker", StringRawBuffer);
    }
    CoTaskMemFree(pv);
  }
  if ( v2 >= 0 )
  {
    v5 = v9;
    if ( v9 )
    {
      sub_180008184((__int64 *)(a1 + 264));
      sub_18045B21C(v6, v5, (_QWORD *)(a1 + 264));
    }
  }
LABEL_21:
  sub_180008184(&v9);
  return sub_180008184(&v10);
}
