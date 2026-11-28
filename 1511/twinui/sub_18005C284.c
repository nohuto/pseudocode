/*
 * XREFs of sub_18005C284 @ 0x18005C284
 * Callers:
 *     sub_1801485A0 @ 0x1801485A0 (sub_1801485A0.c)
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E1F80 @ 0x1801E1F80 (sub_1801E1F80.c)
 */

void __fastcall sub_18005C284(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  unsigned int v7; // edi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  DirectUI::Element *v12; // r14
  int v13; // ebx
  const wchar_t *v14; // r8
  DirectUI::TouchSlider *v15; // rcx
  DirectUI::Element *v16; // rcx
  float v17; // [rsp+20h] [rbp-B9h] BYREF
  int v18; // [rsp+24h] [rbp-B5h] BYREF
  WCHAR Buffer; // [rsp+28h] [rbp-B1h] BYREF
  __int64 v20; // [rsp+2Ah] [rbp-AFh]
  int v21; // [rsp+32h] [rbp-A7h]
  __int16 v22; // [rsp+36h] [rbp-A3h]
  wchar_t v23; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v24; // [rsp+3Ah] [rbp-9Fh]
  int v25; // [rsp+42h] [rbp-97h]
  __int16 v26; // [rsp+46h] [rbp-93h]
  WCHAR v27; // [rsp+48h] [rbp-91h] BYREF
  __int64 v28; // [rsp+4Ah] [rbp-8Fh]
  __int64 v29; // [rsp+52h] [rbp-87h]
  __int64 v30; // [rsp+5Ah] [rbp-7Fh]
  int v31; // [rsp+62h] [rbp-77h]
  __int16 v32; // [rsp+66h] [rbp-73h]
  wchar_t v33[64]; // [rsp+70h] [rbp-69h] BYREF

  *(_DWORD *)(a1 + 364) = 1;
  v3 = *(_QWORD *)(a2 + 24);
  v28 = 0LL;
  v17 = 0.0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v27 = 0;
  v23 = 0;
  Buffer = 0;
  (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v3 + 72LL))(v3, &v17);
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a2 + 24) + 120LL))(*(_QWORD *)(a2 + 24), &v18);
  v7 = (int)((float)(v17 * 100.0) + 0.5);
  v8 = StrToID(L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 48), v8);
  v11 = *(_QWORD *)(a1 + 216);
  v12 = Descendent;
  v13 = v18;
  if ( v11 )
  {
    v14 = L"Mute";
    if ( !v18 )
      v14 = L"UnMute";
    sub_1801E1F80(v10, v11, v14);
  }
  sub_18005C208(&v23, 8LL, L"%d", v7);
  v15 = *(DirectUI::TouchSlider **)(a1 + 216);
  if ( v15 )
  {
    DirectUI::TouchSlider::SetThumbValue(v15, v7, 0);
    DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a1 + 216), &v23);
    if ( a3 )
      DirectUI::TouchSlider::CancelCurrentDrag(*(DirectUI::TouchSlider **)(a1 + 216));
  }
  v16 = *(DirectUI::Element **)(a1 + 296);
  if ( v16 )
  {
    if ( v13 )
    {
      DirectUI::Element::SetContentString(v16, word_1805ED6A8);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2267u, &Buffer, 8);
      DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 328), (const unsigned __int16 *)&Buffer);
    }
    else
    {
      DirectUI::Element::SetContentString(v16, &v23);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2268u, &Buffer, 8);
    }
    DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a1 + 296), (const unsigned __int16 *)&Buffer);
  }
  if ( v12 )
  {
    LoadStringW((HINSTANCE)&_ImageBase, 0x2269u, &v27, 16);
    memset(v33, 0, sizeof(v33));
    sub_18005C208(v33, 64LL, (const wchar_t *)&v27, v7);
    DirectUI::Element::SetAccValue(v12, v33);
    if ( !v13 )
      DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 328), v33);
  }
  *(_DWORD *)(a1 + 204) = v13;
  *(_DWORD *)(a1 + 208) = v7;
  *(_QWORD *)(a1 + 384) = a2;
}
