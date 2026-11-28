/*
 * XREFs of sub_180315F88 @ 0x180315F88
 * Callers:
 *     sub_18030C320 @ 0x18030C320 (sub_18030C320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180308BFC @ 0x180308BFC (sub_180308BFC.c)
 *     sub_180308DEC @ 0x180308DEC (sub_180308DEC.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180317AB0 @ 0x180317AB0 (sub_180317AB0.c)
 *     sub_180321208 @ 0x180321208 (sub_180321208.c)
 *     sub_1803213A4 @ 0x1803213A4 (sub_1803213A4.c)
 *     sub_18032180C @ 0x18032180C (sub_18032180C.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_18034D2DC @ 0x18034D2DC (sub_18034D2DC.c)
 *     sub_18057D370 @ 0x18057D370 (sub_18057D370.c)
 */

__int64 __fastcall sub_180315F88(__int64 a1, char a2, int a3)
{
  BOOL v6; // r12d
  int v7; // r15d
  DirectUI::Element *v8; // rcx
  int v9; // edx
  __int64 v10; // rbx
  DirectUI::BaseScrollViewer *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  if ( (a2 & 0xC) != 0 )
    sub_180316AB4(a1);
  v6 = 1;
  if ( a3 )
    v6 = (unsigned int)(a3 - 2) > 1;
  v7 = 0;
  v8 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL);
  if ( v8 )
    DirectUI::Element::Destroy(v8, 1);
  if ( !sub_18030546C(a1) )
    goto LABEL_29;
  *(_DWORD *)(a1 + 380) = -1;
  v9 = *(_DWORD *)(a1 + 1016);
  if ( *(_QWORD *)(a1 + 16 * ((v9 == 0) + 20LL)) )
  {
    if ( (a2 & 0x40) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 16 * ((v9 == 0) + 20LL));
      *(_BYTE *)(v10 + 661) = 1;
      v11 = (DirectUI::BaseScrollViewer *)sub_180321D68(v10);
      *(_DWORD *)(v10 + 664) = DirectUI::BaseScrollViewer::GetXOffset(v11);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16 * ((v9 == 0) + 20LL));
      *(_BYTE *)(v12 + 661) = 0;
      *(_DWORD *)(v12 + 664) = 0;
    }
  }
  if ( (a2 & 8) == 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 104LL))(a1 + 8);
  if ( *(_DWORD *)(sub_18030546C(a1) + 216) )
  {
    sub_18032180C(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)));
    sub_1803213A4(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)));
  }
  sub_180008184((__int64 *)(a1 + 232));
  LOBYTE(v13) = a3 == 3;
  v7 = sub_18034D2DC(v6, v13, a1 + 232);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)(a3 - 2) <= 1 )
      *(_BYTE *)(a1 + 1347) = 1;
    if ( !a3 )
    {
      v14 = sub_180317AB0(a1);
      sub_18057D370(v14, 0LL);
      *(_BYTE *)(a1 + 1341) = 0;
    }
    if ( (a2 & 4) != 0 )
    {
      if ( sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL)) + 216LL)) )
      {
        v15 = *(_DWORD *)(a1 + 1016) == 0;
        v20 = a1;
        v16 = sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * (v15 + 20LL)) + 216LL));
        sub_180308BFC(v16 + 216, (__int64)&v20);
      }
      sub_180321208(*(_QWORD *)(a1 + 16 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL)), *(_QWORD *)(a1 + 248));
      sub_1803213A4(*(_QWORD *)(a1 + 16 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL)));
    }
    if ( (a2 & 8) != 0 && sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 232LL)) )
    {
      v17 = *(int *)(a1 + 1016) + 20LL;
      v20 = a1;
      v18 = sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * v17) + 232LL));
      sub_180308DEC(v18 + 216, (__int64)&v20);
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 112LL))(a1 + 32);
  if ( v7 >= 0 )
  {
LABEL_29:
    sub_1801EBE40((_QWORD *)(a1 + 720));
    sub_1801EBE40((_QWORD *)(a1 + 744));
  }
  return (unsigned int)v7;
}
