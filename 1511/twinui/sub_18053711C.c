/*
 * XREFs of sub_18053711C @ 0x18053711C
 * Callers:
 *     sub_1805376CC @ 0x1805376CC (sub_1805376CC.c)
 * Callees:
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180537A10 @ 0x180537A10 (sub_180537A10.c)
 */

__int64 __fastcall sub_18053711C(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // eax
  __int64 v6; // rdi
  HWND v7; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR String[264]; // [rsp+30h] [rbp-248h] BYREF

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18069EF28;
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)(a1 + 8) = off_18069EEE0;
  *(_QWORD *)(a1 + 16) = off_18069EEB8;
  *(_QWORD *)(a1 + 24) = off_18069EE80;
  *(_QWORD *)(a1 + 32) = off_18069EF68;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 52) = 0;
  *(_QWORD *)a1 = &off_18069F1F0;
  *(_QWORD *)(a1 + 8) = off_18069F0D8;
  *(_QWORD *)(a1 + 16) = off_18069F0B0;
  *(_QWORD *)(a1 + 24) = off_18069F078;
  *(_QWORD *)(a1 + 32) = off_18069EFF0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 188) = 31LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
  v6 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 56) = v5;
  *(_DWORD *)(a1 + 48) = v5 == 6;
  *(_OWORD *)(a1 + 72) = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 120LL))(v6, v9);
  VariantInit((VARIANTARG *)(a1 + 88));
  v7 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 112LL))(*(_QWORD *)(a1 + 64));
  if ( GetWindowTextW(v7, String, 260) > 0 )
    sub_1800C58B0(a1 + 112, (__int64)String, 0xFFFFFFFFFFFFFFFFuLL);
  sub_1800C57DC(a1 + 136);
  *(_QWORD *)(a1 + 144) = -1LL;
  *(_QWORD *)(a1 + 152) = -1LL;
  if ( (int)sub_180537A10(*(_QWORD *)(a1 + 112), 0LL, a1 + 136) < 0 )
    sub_18004C518(a1 + 136, (_QWORD *)(a1 + 112));
  return a1;
}
