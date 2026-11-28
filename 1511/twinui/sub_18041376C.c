/*
 * XREFs of sub_18041376C @ 0x18041376C
 * Callers:
 *     sub_18040FE70 @ 0x18040FE70 (sub_18040FE70.c)
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 *     sub_180410C24 @ 0x180410C24 (sub_180410C24.c)
 *     sub_180411FD0 @ 0x180411FD0 (sub_180411FD0.c)
 *     sub_180464310 @ 0x180464310 (sub_180464310.c)
 *     sub_18046458C @ 0x18046458C (sub_18046458C.c)
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_18041376C(__int64 a1)
{
  __int64 v2; // rsi
  HSTRING v3; // rcx
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  HSTRING v7; // rcx
  HSTRING v8; // rcx
  HSTRING v9; // rcx
  HRESULT result; // eax

  sub_180050ABC((__int64 *)(a1 + 32));
  sub_180050ABC((__int64 *)(a1 + 40));
  sub_180050ABC((__int64 *)(a1 + 48));
  sub_180050ABC((__int64 *)(a1 + 56));
  sub_180050ABC((__int64 *)(a1 + 64));
  sub_180050ABC((__int64 *)(a1 + 72));
  sub_180050ABC((__int64 *)(a1 + 80));
  sub_180050ABC((__int64 *)(a1 + 88));
  v2 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180050ABC((__int64 *)(a1 + 96));
  WindowsDeleteString(*(HSTRING *)(a1 + 144));
  v3 = *(HSTRING *)(a1 + 152);
  *(_QWORD *)(a1 + 144) = 0LL;
  WindowsDeleteString(v3);
  v4 = *(HSTRING *)(a1 + 160);
  *(_QWORD *)(a1 + 152) = 0LL;
  WindowsDeleteString(v4);
  v5 = *(HSTRING *)(a1 + 168);
  *(_QWORD *)(a1 + 160) = 0LL;
  WindowsDeleteString(v5);
  v6 = *(HSTRING *)(a1 + 176);
  *(_QWORD *)(a1 + 168) = 0LL;
  WindowsDeleteString(v6);
  v7 = *(HSTRING *)(a1 + 120);
  *(_QWORD *)(a1 + 176) = 0LL;
  WindowsDeleteString(v7);
  v8 = *(HSTRING *)(a1 + 128);
  *(_QWORD *)(a1 + 120) = 0LL;
  WindowsDeleteString(v8);
  v9 = *(HSTRING *)(a1 + 136);
  *(_QWORD *)(a1 + 128) = 0LL;
  result = WindowsDeleteString(v9);
  *(_QWORD *)(a1 + 136) = 0LL;
  return result;
}
