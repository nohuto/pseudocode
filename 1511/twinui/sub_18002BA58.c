/*
 * XREFs of sub_18002BA58 @ 0x18002BA58
 * Callers:
 *     sub_18002B838 @ 0x18002B838 (sub_18002B838.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002BA58(
        __int64 a1,
        __int16 a2,
        int a3,
        _OWORD *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rbx
  __int64 *v10; // rdi
  __int64 (__fastcall *v11)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rsi
  int v12; // eax
  unsigned int v13; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  *(_WORD *)(a1 + 216) = a2;
  *(_DWORD *)(a1 + 348) = a3;
  *(_OWORD *)(a1 + 220) = *a4;
  *(_OWORD *)(a1 + 236) = a4[1];
  *(_OWORD *)(a1 + 252) = a4[2];
  *(_OWORD *)(a1 + 268) = a4[3];
  *(_OWORD *)(a1 + 284) = a4[4];
  *(_OWORD *)(a1 + 300) = a4[5];
  *(_OWORD *)(a1 + 316) = a4[6];
  *(_OWORD *)(a1 + 332) = a4[7];
  sub_1800B55AC(a1 + 368, a6);
  sub_1800B55AC(a1 + 360, a8);
  sub_180008134((__int64 *)(a1 + 352), a7);
  v9 = *(_QWORD *)(a1 + 360);
  *(_DWORD *)(a1 + 392) = a5;
  v10 = (__int64 *)(a1 + 80);
  sub_180008184(v10);
  v11 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v9 + 112LL);
  if ( v11 == sub_180099A10 )
    v12 = sub_180099A10(v9, 0, 1, (unsigned int)&unk_1805EE458, (__int64)v10);
  else
    v12 = v11(v9, 0LL, 0x100000001LL, &unk_1805EE458, (__int64)v10);
  v13 = v12;
  if ( v12 < 0 )
    sub_1800E45D0(retaddr, 72LL, "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp", (unsigned int)v12);
  return v13;
}
