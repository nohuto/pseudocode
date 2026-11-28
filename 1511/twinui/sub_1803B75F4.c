/*
 * XREFs of sub_1803B75F4 @ 0x1803B75F4
 * Callers:
 *     sub_1803B6AA0 @ 0x1803B6AA0 (sub_1803B6AA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047BA8 @ 0x180047BA8 (sub_180047BA8.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_1803B6FEC @ 0x1803B6FEC (sub_1803B6FEC.c)
 *     sub_1803B7120 @ 0x1803B7120 (sub_1803B7120.c)
 *     sub_1803B7148 @ 0x1803B7148 (sub_1803B7148.c)
 *     sub_1803B7444 @ 0x1803B7444 (sub_1803B7444.c)
 *     sub_1803B7DF0 @ 0x1803B7DF0 (sub_1803B7DF0.c)
 */

__int64 __fastcall sub_1803B75F4(
        __int64 a1,
        DirectUI::Element *a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  bool v8; // r13
  DirectUI::Element *v11; // r15
  int PreferredFont; // ebx
  __int64 v13; // rcx
  const WCHAR *Class; // rax
  __int64 v15; // r14
  __int64 v16; // rcx
  double v17; // xmm0_8
  float v18; // xmm6_4
  unsigned int v19; // edi
  unsigned int v20; // esi
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rdi
  LPVOID v25; // rsi
  __int64 v26; // rbx
  float v27; // xmm7_4
  int Width; // eax
  LPVOID v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  struct IDWriteTextLayout *v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h]
  LPVOID v35; // [rsp+80h] [rbp-88h] BYREF
  DirectUI::Element *v36; // [rsp+88h] [rbp-80h]
  unsigned int v37; // [rsp+90h] [rbp-78h]
  struct DirectUI::Value *v38; // [rsp+98h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-68h]
  double v40[26]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+178h] [rbp+70h] BYREF
  int v42; // [rsp+180h] [rbp+78h]

  v39 = a1;
  v37 = a4;
  v35 = 0LL;
  v8 = 0;
  v36 = a2;
  v11 = (DirectUI::Element *)sub_1802AD79C((__int64)a2);
  memset(v40, 0, sizeof(v40));
  v31 = 0LL;
  v33 = 0LL;
  pv = 0LL;
  LODWORD(v34) = DirectUI::Element::GetHeight(a2);
  CoTaskMemFree(0LL);
  PreferredFont = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &pv);
  if ( PreferredFont >= 0 )
  {
    PreferredFont = GetPreferredFont(a5, pv, v40);
    if ( PreferredFont < 0 )
    {
      v30 = 0LL;
      CoTaskMemFree(0LL);
      PreferredFont = sub_180047BA8(v13, &v30);
      if ( PreferredFont >= 0 )
        PreferredFont = GetPreferredFont(a5, v30, v40);
      CoTaskMemFree(v30);
    }
  }
  v38 = 0LL;
  Class = (const WCHAR *)DirectUI::Element::GetClass(v11, &v38);
  v15 = -1LL;
  if ( Class )
    v8 = CompareStringOrdinal(Class, -1, L"BottomUpText", -1, 0) == 2;
  if ( PreferredFont >= 0 )
  {
    v17 = (double)(int)abs32(DirectUI::Element::GetFontSize(a2));
    v18 = v17 * v40[22];
    if ( a5 == 1 && (unsigned int)sub_18004C034(v16, 1) == 80 )
      v18 = v18 + 1.0;
    v19 = LODWORD(v40[24]);
    if ( *(_DWORD *)(a6 + 24) == 2 && v18 <= 12.0 )
      v18 = 12.0;
    if ( v18 < 14.0 && SLODWORD(v40[24]) < 400 )
      v19 = 400;
    sub_180008184(&v31);
    PreferredFont = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, float, LPVOID, __int64 *))(*a3 + 120))(
                      a3,
                      *(_QWORD *)&v40[23],
                      0LL,
                      v19,
                      HIDWORD(v40[24]),
                      LODWORD(v40[25]),
                      COERCE_FLOAT(LODWORD(v18)),
                      pv,
                      &v31);
    if ( PreferredFont >= 0 )
    {
      LODWORD(v41) = sub_1803B7148((__int64)v11);
      LODWORD(v30) = sub_1803B7120((__int64)v11);
      PreferredFont = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 80LL))(v31, 1LL);
      if ( PreferredFont >= 0 )
      {
        v20 = 1;
        if ( (int)v34 > (int)v30 + (int)v41 || v8 )
          v20 = 0;
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 40LL))(v31, v20);
        v22 = 0;
        PreferredFont = v21;
        if ( v21 >= 0 )
        {
          if ( (unsigned __int8)sub_1803B7DF0(v36, a6, a7) )
          {
            v23 = *a3;
            v30 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, __int64, LPVOID *))(v23 + 160))(a3, v31, &v30) >= 0 )
            {
              v42 = 0;
              v41 = 1LL;
              (*(void (__fastcall **)(__int64, __int64 *, LPVOID))(*(_QWORD *)v31 + 72LL))(v31, &v41, v30);
            }
            sub_180008184((__int64 *)&v30);
          }
          LODWORD(v30) = sub_1803B6FEC((const WCHAR *)pv);
          LOBYTE(v22) = (_DWORD)v30 == 1;
          PreferredFont = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 48LL))(v31, v22);
          if ( PreferredFont >= 0 )
          {
            PreferredFont = DirectUI::Element::SetDirection(v11, (_DWORD)v30);
            if ( PreferredFont >= 0 )
            {
              CoTaskMemFree(v35);
              PreferredFont = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v39 + 40LL))(v39, &v35);
              if ( PreferredFont >= 0 )
              {
                do
                  ++v15;
                while ( *((_WORD *)v35 + v15) );
                sub_180008184((__int64 *)&v33);
                v24 = v31;
                v25 = v35;
                v26 = *a3;
                v27 = (float)(int)v34;
                Width = DirectUI::Element::GetWidth(v36);
                PreferredFont = (*(__int64 (__fastcall **)(__int64 *, LPVOID, _QWORD, __int64, float, _DWORD, struct IDWriteTextLayout **))(v26 + 144))(
                                  a3,
                                  v25,
                                  (unsigned int)v15,
                                  v24,
                                  (float)Width,
                                  LODWORD(v27),
                                  &v33);
                if ( PreferredFont >= 0 )
                {
                  LODWORD(v34) = 0;
                  HIDWORD(v34) = v15;
                  v30 = 0LL;
                  sub_180008184((__int64 *)&v30);
                  if ( (*(int (__fastcall **)(__int64 *, LPVOID *))(*a3 + 128))(a3, &v30) >= 0 )
                  {
                    v41 = 0x130327373LL;
                    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 24LL))(v30, 0x130327373LL);
                    LODWORD(v41) = 1852990827;
                    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 24LL))(v30, v41);
                    LODWORD(v41) = 1734962276;
                    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 24LL))(v30, v41);
                    (*(void (__fastcall **)(struct IDWriteTextLayout *, LPVOID, __int64))(*(_QWORD *)v33 + 320LL))(
                      v33,
                      v30,
                      v34);
                  }
                  PreferredFont = (*(__int64 (__fastcall **)(struct IDWriteTextLayout *, LPVOID, __int64))(*(_QWORD *)v33 + 328LL))(
                                    v33,
                                    pv,
                                    v34);
                  if ( PreferredFont >= 0 && DirectUI::Element::GetContentAlign(v36) == 2 )
                    PreferredFont = (*(__int64 (__fastcall **)(struct IDWriteTextLayout *, __int64))(*(_QWORD *)v33 + 24LL))(
                                      v33,
                                      1LL);
                  sub_180008184((__int64 *)&v30);
                  if ( PreferredFont >= 0 )
                  {
                    DirectUI::RichText::SetDWriteTextLayout(v11, v33);
                    DirectUI::Element::SetForegroundColor(v11, v37);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v8 )
    PreferredFont = sub_1803B7444(v11);
  sub_18021A9A4(&v38);
  CoTaskMemFree(pv);
  sub_180008184((__int64 *)&v33);
  sub_180008184(&v31);
  CoTaskMemFree(v35);
  return (unsigned int)PreferredFont;
}
