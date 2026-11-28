/*
 * XREFs of sub_1804F3DD4 @ 0x1804F3DD4
 * Callers:
 *     sub_1804F42C0 @ 0x1804F42C0 (sub_1804F42C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1801F34D8 @ 0x1801F34D8 (sub_1801F34D8.c)
 *     sub_1804F3DA0 @ 0x1804F3DA0 (sub_1804F3DA0.c)
 *     sub_1804F78F0 @ 0x1804F78F0 (sub_1804F78F0.c)
 */

HRESULT __fastcall sub_1804F3DD4(__int64 a1)
{
  int v2; // eax
  void *v3; // rcx
  HRESULT result; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &off_18069B6B8;
  *(_QWORD *)(a1 + 8) = off_18069B638;
  *(_QWORD *)(a1 + 16) = off_18069B658;
  *(_QWORD *)(a1 + 24) = off_18069B678;
  *(_QWORD *)(a1 + 32) = off_18069B698;
  v2 = sub_1804F78F0();
  if ( v2 < 0 )
    sub_180145174((int)retaddr, 402, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v2);
  v3 = *(void **)(a1 + 280);
  if ( v3 )
    sub_1801F34D8(v3);
  sub_180008184((__int64 *)(a1 + 248));
  sub_180008184((__int64 *)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 216));
  sub_180008184((__int64 *)(a1 + 184));
  sub_1804F3DA0();
  sub_1804F3DA0();
  WindowsDeleteString(*(HSTRING *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = 0LL;
  result = WindowsDeleteString(*(HSTRING *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 44) = -1073741823;
  return result;
}
