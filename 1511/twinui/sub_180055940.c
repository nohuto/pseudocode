/*
 * XREFs of sub_180055940 @ 0x180055940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056200 @ 0x180056200 (sub_180056200.c)
 *     sub_180056350 @ 0x180056350 (sub_180056350.c)
 *     sub_180056390 @ 0x180056390 (sub_180056390.c)
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     sub_180145F50 @ 0x180145F50 (sub_180145F50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180055940(DirectUI::Element *a1, int a2, int a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // rax
  void (__fastcall *v6)(char *, float *); // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // r15
  void (__fastcall *v13)(_QWORD *, float *); // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(_QWORD *); // rsi
  unsigned int v16; // eax
  void (__fastcall *v17)(__int64, _QWORD); // rdi
  unsigned int v18; // [rsp+20h] [rbp-30h] BYREF
  float v19[2]; // [rsp+28h] [rbp-28h] BYREF
  float v20[4]; // [rsp+30h] [rbp-20h] BYREF

  v3 = (_QWORD *)((char *)a1 + 200);
  v4 = *((_QWORD *)a1 + 25);
  v18 = 100;
  v6 = *(void (__fastcall **)(char *, float *))(v4 + 16);
  v19[0] = (float)a2;
  v19[1] = (float)a3;
  if ( (char *)v6 == (char *)sub_180145F50 )
    sub_180145F50((char *)a1 + 200, v19);
  else
    v6((char *)a1 + 200, v19);
  Root = DirectUI::Element::GetRoot(a1);
  v8 = sub_18005652C(Root);
  v9 = v8;
  if ( v8 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 360LL))(v8);
    SHCORE_244(v10, &v18);
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v3 + 8LL))(v3, v18);
  }
  v11 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(a1, v11);
  if ( Descendent )
  {
    v13 = *(void (__fastcall **)(_QWORD *, float *))(*v3 + 32LL);
    if ( (char *)v13 == (char *)sub_180056390 )
      sub_180056390(v3, v20);
    else
      v13(v3, v20);
    DirectUI::Element::_UpdateLayoutPosition(Descendent, (int)v20[0], (int)v20[1]);
    DirectUI::Element::_UpdateLayoutSize(Descendent, (int)v20[2], (int)v20[3]);
  }
  v14 = *((_QWORD *)a1 + 24);
  if ( v14 && v9 )
  {
    v15 = *(__int64 (__fastcall **)(_QWORD *))(*v3 + 48LL);
    if ( (char *)v15 == (char *)sub_180056350 )
      v16 = sub_180056350(v3);
    else
      v16 = v15(v3);
    v17 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 64LL);
    if ( (char *)v17 == (char *)sub_180056200 )
      sub_180056200(v14, v16);
    else
      v17(v14, v16);
  }
}
