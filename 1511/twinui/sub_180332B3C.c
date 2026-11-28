/*
 * XREFs of sub_180332B3C @ 0x180332B3C
 * Callers:
 *     sub_18032F074 @ 0x18032F074 (sub_18032F074.c)
 *     sub_1803301D0 @ 0x1803301D0 (sub_1803301D0.c)
 *     sub_1803309B0 @ 0x1803309B0 (sub_1803309B0.c)
 *     sub_180330E7C @ 0x180330E7C (sub_180330E7C.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_180331488 @ 0x180331488 (sub_180331488.c)
 *     sub_18033154C @ 0x18033154C (sub_18033154C.c)
 *     sub_180331918 @ 0x180331918 (sub_180331918.c)
 *     sub_1803322C8 @ 0x1803322C8 (sub_1803322C8.c)
 */

void __fastcall sub_180332B3C(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  char v6; // r14
  char v7; // r15
  __int64 v8; // r9
  DirectUI::Element *v9; // rax
  __int64 v10; // [rsp+48h] [rbp-29h] BYREF
  __int128 v11; // [rsp+50h] [rbp-21h] BYREF
  __int128 v12; // [rsp+60h] [rbp-11h] BYREF
  DirectUI::Element *v13; // [rsp+70h] [rbp-1h]
  unsigned int v14; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v15[2]; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v16[2]; // [rsp+90h] [rbp+1Fh] BYREF

  if ( *(_QWORD *)(a1 + 416) )
  {
    if ( *(_QWORD *)(a1 + 432) )
    {
      v4 = *(_QWORD *)(a1 + 328);
      v15[0] = 0LL;
      v15[1] = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v4 + 112LL))(
             v4,
             *(_QWORD *)(a1 + 240),
             0LL,
             0LL,
             v15) >= 0 )
      {
        v5 = *(_QWORD *)(a1 + 328);
        v16[0] = 0LL;
        v6 = 0;
        v16[1] = 0LL;
        v7 = 0;
        v11 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD *))(*(_QWORD *)v5 + 112LL))(
               v5,
               *(_QWORD *)(a1 + 240),
               1LL,
               0LL,
               v16) >= 0 )
        {
          v6 = 1;
          v7 = sub_1803322C8(a1);
          if ( v7 )
            v6 = *(_BYTE *)(a1 + 588) == 0;
        }
        sub_18033154C(a1, v6, v7, v15, v16, &v11, (_DWORD *)&v11 + 2);
        sub_180331918(a1, (_DWORD *)&v11 + 1, (int *)&v11 + 3, v8);
        v10 = 0LL;
        v12 = 0LL;
        sub_180331488(a1, &v11, v15, v16, a2, v6, (int *)&v10, &v12);
        v13 = (DirectUI::Element *)a1;
        v14 = 0;
        DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v14);
        v9 = (DirectUI::Element *)sub_18032F3F8((DirectUI::Element *)a1);
        DirectUI::Element::SetHeight(v9, HIDWORD(v10));
        DirectUI::Element::SetPadding(*(DirectUI::Element **)(a1 + 432), v12, DWORD1(v12), DWORD2(v12), HIDWORD(v12));
        DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 432), v10);
        DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 432), HIDWORD(v10));
        DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 416), DWORD2(v11) - v11);
        if ( v14 )
          DirectUI::Element::EndDefer(v13, v14);
      }
    }
  }
}
