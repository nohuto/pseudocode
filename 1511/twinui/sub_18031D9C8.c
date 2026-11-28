/*
 * XREFs of sub_18031D9C8 @ 0x18031D9C8
 * Callers:
 *     sub_180312280 @ 0x180312280 (sub_180312280.c)
 *     sub_180313B10 @ 0x180313B10 (sub_180313B10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309110 @ 0x180309110 (sub_180309110.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180316DC0 @ 0x180316DC0 (sub_180316DC0.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 *     sub_180318D20 @ 0x180318D20 (sub_180318D20.c)
 *     sub_180326850 @ 0x180326850 (sub_180326850.c)
 *     sub_18057D370 @ 0x18057D370 (sub_18057D370.c)
 */

__int64 __fastcall sub_18031D9C8(__int64 a1, char a2)
{
  int v3; // ebp
  float *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  DirectUI::TouchScrollViewer *v8; // rax
  DirectUI::BaseScrollViewer *v9; // rax
  int v10; // r14d
  DirectUI::Element *v11; // rcx
  bool v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  DirectUI::Element *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  _QWORD v25[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v26; // [rsp+90h] [rbp+8h] BYREF

  v3 = 0;
  v5 = *(float **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
  if ( v5[94] != 1.0 || v5[92] != 1.0 || v5[93] != 1.0 )
  {
    sub_180316DC0(a1);
    if ( (*(_BYTE *)(a1 + 208) & 2) != 0 )
      sub_180316AB4(a1);
    v6 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    *(_DWORD *)(v6 + 548) = 0;
    v6 += 344LL;
    *(_DWORD *)(v6 + 24) = 1065353216;
    *(_DWORD *)(v6 + 32) = 1065353216;
    *(_DWORD *)(v6 + 28) = 1065353216;
    *(_BYTE *)(v6 + 216) = 0;
    *(_DWORD *)(v6 + 36) = 1065353216;
    if ( *(_BYTE *)(a1 + 1365) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 712LL))(a1 + 8);
    if ( sub_180317AF0(a1) )
    {
      if ( (a2 & 2) == 0 )
      {
        *(_BYTE *)(a1 + 1356) = 0;
        *(_DWORD *)(a1 + 844) = 0x7FFFFFFF;
        v8 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1);
        v3 = DirectUI::TouchScrollViewer::ResetManipulations(v8);
        if ( v3 >= 0 )
        {
          v9 = (DirectUI::BaseScrollViewer *)sub_180317AF0(a1);
          DirectUI::BaseScrollViewer::SetXOffset(v9, 0);
        }
      }
    }
    v10 = a2 & 1;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 736LL))(a1 + 8);
    v11 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL);
    v12 = v11 && DirectUI::Element::GetKeyWithin(v11);
    if ( v3 >= 0 )
    {
      LOBYTE(v7) = v10 != 0;
      sub_180326850(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL, v7);
      v15 = *(_QWORD *)(a1 + 240);
      if ( v15 )
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 160LL))(v15, v13, 0LL);
      if ( v3 >= 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 556LL) & 2) == 0 && sub_18030546C(a1) )
        {
          v26 = a1;
          v16 = sub_18030546C(a1);
          sub_180309110(v16 + 192, (__int64)&v26);
        }
        v17 = *(_QWORD *)(a1 + 200);
        if ( v17 && *(_QWORD *)(a1 + 192) )
        {
          LOBYTE(v14) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v17 + 88LL))(*(_QWORD *)(a1 + 200), v13, v14);
          LOBYTE(v18) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 192) + 88LL))(
            *(_QWORD *)(a1 + 192),
            v19,
            v18);
        }
        *(_DWORD *)(a1 + 1192) = *(_DWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 392LL);
        v3 = sub_180318A18(a1, 1);
      }
    }
    memset(v25, 0, 0x38uLL);
    v20 = *(_QWORD *)DirectUI::TouchScrollViewer::UpdateContentSize(&v26);
    LODWORD(v25[5]) = 0;
    v25[4] = 0LL;
    v25[1] = v20;
    v21 = (DirectUI::Element *)sub_180317AF0(a1);
    DirectUI::Element::FireEvent(v21, (struct DirectUI::Event *)v25, 1, 0);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
    if ( v10 && sub_18030546C(a1) )
    {
      v22 = sub_18030546C(a1);
      LOBYTE(v23) = 1;
      sub_18057D370(v22, v23);
    }
    sub_180318D20(a1, 0);
  }
  return (unsigned int)v3;
}
