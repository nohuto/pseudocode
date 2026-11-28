/*
 * XREFs of sub_1803372EC @ 0x1803372EC
 * Callers:
 *     sub_180325A4C @ 0x180325A4C (sub_180325A4C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A0240 @ 0x1805A0240 (sub_1805A0240.c)
 *     sub_1805C31E4 @ 0x1805C31E4 (sub_1805C31E4.c)
 */

__int64 __fastcall sub_1803372EC(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  _QWORD *v7; // rsi
  int v11; // ebp
  __int64 *v12; // rax
  __int64 v13; // rdi
  __int64 *v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rbx
  _BYTE v18[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+80h] [rbp+8h] BYREF

  v7 = (_QWORD *)(a1 + 208);
  sub_1800CE5C0((__int64 *)(a1 + 208), a4);
  *(_DWORD *)(a1 + 268) = a3;
  sub_180008184((__int64 *)(a1 + 192));
  v11 = sub_1805A0240(a1 + 192);
  if ( v11 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 200));
    v11 = sub_1805C31E4(a2, a3, *(_QWORD *)(a1 + 192), a5, a6, a7, a1 + 200);
    if ( v11 >= 0 )
    {
      v12 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v7 + 112LL))(*v7, v18);
      v13 = *v7;
      v14 = *(__int64 **)(a1 + 200);
      v19 = *v12;
      v15 = *v14;
      v16 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 120LL))(v13, v18);
      (*(void (__fastcall **)(__int64 *, __int64 *, __int64))(v15 + 592))(v14, &v19, v16);
      DirectUI::Element::SetHeight((DirectUI::Element *)a1, HIDWORD(v19));
      *(_QWORD *)(a1 + 244) = v19;
    }
  }
  return (unsigned int)v11;
}
