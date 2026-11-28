/*
 * XREFs of sub_1803FA4B0 @ 0x1803FA4B0
 * Callers:
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803FA99C @ 0x1803FA99C (sub_1803FA99C.c)
 */

__int64 __fastcall sub_1803FA4B0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, _QWORD *); // rbx
  void *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // rax
  int v9; // eax
  unsigned int v10; // esi
  int v11; // r9d
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v8 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_1803FA99C(v7, a1, a3), (v5 = v8) != 0LL) )
  {
    v9 = (**v8)(v8, &unk_180622F38, a2);
    v10 = v9;
    if ( v9 >= 0 )
      goto LABEL_7;
    v11 = v9;
    v12 = 67;
  }
  else
  {
    v10 = -2147024882;
    v12 = 66;
    v11 = -2147024882;
  }
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\multitaskingview\\lib\\DragCallback.h", v11);
LABEL_7:
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v5)[2])(v5);
  return v10;
}
