/*
 * XREFs of sub_1803175A4 @ 0x1803175A4
 * Callers:
 *     sub_180315090 @ 0x180315090 (sub_180315090.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180158A20 @ 0x180158A20 (sub_180158A20.c)
 *     sub_18032F074 @ 0x18032F074 (sub_18032F074.c)
 *     sub_18033EEB4 @ 0x18033EEB4 (sub_18033EEB4.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 */

__int64 __fastcall sub_1803175A4(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  unsigned int v7; // r14d
  int v8; // esi
  __int64 v9; // rsi
  __int64 v10; // rbx
  DirectUI::Element *v11; // r14
  _DWORD *v12; // rax
  __int64 v13; // rdi
  int v14; // edi
  unsigned int v15; // ebx
  struct HGADGET__ *DisplayNode; // rax
  __int64 *v17; // r12
  unsigned int v18; // esi
  __int64 v19; // rbx
  __int64 Width; // rdi
  _QWORD v22[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v23; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = a2;
  v8 = sub_18032F074(a3, a2, v22);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 248);
    v10 = *(_QWORD *)(a3 + 240);
    v23 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v9 + 112LL))(
           v9,
           v10,
           v7,
           0LL,
           &v23);
    if ( v8 >= 0 )
    {
      v11 = (DirectUI::Element *)v22[0];
      v12 = (_DWORD *)sub_18033EEB4(v22, v22[0]);
      if ( sub_1800DA714(v12) )
      {
        v8 = sub_18033EF38(v11, &v23);
        if ( v8 >= 0 )
        {
          v13 = *(_QWORD *)(a1 + 232);
          if ( v13 )
            (*(void (__fastcall **)(_QWORD, DirectUI::Element *))(*(_QWORD *)v13 + 128LL))(*(_QWORD *)(a1 + 232), v11);
        }
        v14 = HIDWORD(v23) - DWORD1(v23);
        v15 = DWORD2(v23) - v23;
        DisplayNode = DirectUI::Element::GetDisplayNode(v11);
        SetGadgetRect(DisplayNode, (unsigned int)v23, DWORD1(v23), v15, v14, 11);
      }
      else
      {
        v17 = *(__int64 **)(a1 + 232);
        if ( v17 )
        {
          v18 = DWORD2(v23) - v23;
          v19 = *v17;
          Width = (unsigned int)DirectUI::Element::GetWidth(v11);
          (*(void (__fastcall **)(__int64 *, DirectUI::Element *, __int64, _QWORD))(v19 + 88))(v17, v11, Width, v18);
          v8 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *, __int128 *))(**(_QWORD **)(a1 + 232) + 56LL))(
                 *(_QWORD *)(a1 + 232),
                 v11,
                 &v23);
        }
      }
      if ( v8 >= 0 )
      {
        sub_180158A20((__int64)v11 + 192, *(_QWORD *)(a1 + 248));
        *a4 = v11;
      }
    }
  }
  return (unsigned int)v8;
}
