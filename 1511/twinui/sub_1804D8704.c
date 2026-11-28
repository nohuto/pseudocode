/*
 * XREFs of sub_1804D8704 @ 0x1804D8704
 * Callers:
 *     sub_1804C25F0 @ 0x1804C25F0 (sub_1804C25F0.c)
 *     sub_1804D8584 @ 0x1804D8584 (sub_1804D8584.c)
 *     sub_1804DAFB0 @ 0x1804DAFB0 (sub_1804DAFB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A1878 @ 0x1804A1878 (sub_1804A1878.c)
 *     sub_1804BC918 @ 0x1804BC918 (sub_1804BC918.c)
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 *     sub_1804D8C24 @ 0x1804D8C24 (sub_1804D8C24.c)
 *     sub_1804D8E18 @ 0x1804D8E18 (sub_1804D8E18.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_1804D8704(int *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rdi
  _QWORD *v12; // rsi
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  DirectUI::Element *v16; // rbx
  __int64 ClassInfoPtr; // rax
  DirectUI::TouchHWNDElement *v18; // rax
  __int64 v19; // rdi
  DirectUI::Element *v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+30h] BYREF

  (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)a1 + 80LL))(a1, a3);
  v22 = 0LL;
  sub_180008184(&v22);
  v8 = sub_1804BC918(a3, (__int64)&v22);
  punk = 0LL;
  a1[2] = v8;
  sub_180008184((__int64 *)&punk);
  v9 = (*(__int64 (__fastcall **)(int *, IUnknown **))(*(_QWORD *)a1 + 48LL))(a1, &punk);
  if ( v9 < 0 )
    goto LABEL_27;
  if ( a1[2] >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v22 + 32LL))(v22, punk);
  if ( v9 < 0 )
    goto LABEL_27;
  (*(void (__fastcall **)(int *))(*(_QWORD *)a1 + 72LL))(a1);
  v9 = sub_180058198(&stru_18075DAA0, 0x10002u);
  if ( v9 < 0 )
    goto LABEL_27;
  sub_1804D8C24(v10, punk, a2, a3);
  v9 = (*(__int64 (__fastcall **)(int *, __int64, IUnknown *, __int64, DirectUI::Element **))(*(_QWORD *)a1 + 40LL))(
         a1,
         a3,
         punk,
         v22,
         &v21);
  if ( v9 < 0 )
    goto LABEL_27;
  v11 = sub_1804D48AC((__int64)v21);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 376LL))(v11, (unsigned int)v9);
  v9 = ((__int64 (__fastcall *)(IUnknown *, DirectUI::Element *))punk->__vftable[14].AddRef)(punk, v21);
  if ( v9 < 0 )
  {
    DirectUI::Element::Destroy(v21, 1);
  }
  else
  {
    v12 = a5;
    v23 = 0LL;
    v13 = *a5;
    if ( !*a5 )
      v13 = a5[1];
    if ( v13 && (int)sub_1804A1878(&punk, &v23) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v23 + 24LL))(v23, v12);
    if ( IUnknown_GetWindow(punk, &phwnd) >= 0 )
    {
      v14 = 1;
      v15 = *v12 - 0x4A4D2E7ED705225DLL;
      if ( *v12 == 0x4A4D2E7ED705225DLL )
        v15 = v12[1] + 0x2AEDBFDFC793E05BLL;
      if ( !v15 )
        v14 = 3;
      SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)(v14 + 1));
    }
    v9 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[11].AddRef)(punk);
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
    if ( v9 >= 0 )
    {
      v16 = v21;
      ClassInfoPtr = DirectUI::TouchHWNDElement::GetClassInfoPtr();
      v18 = (DirectUI::TouchHWNDElement *)sub_18057D958(v16, ClassInfoPtr);
      v9 = DirectUI::TouchHWNDElement::SetTooltipMaximumLineCount(v18, 3);
      if ( v9 >= 0 )
      {
        v19 = sub_1804D48AC((__int64)v21);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 368LL))(v19);
      }
    }
    sub_180008184(&v23);
  }
  if ( v9 < 0 )
  {
LABEL_27:
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065A7E0, v9);
  }
  (*(void (__fastcall **)(int *, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, (unsigned int)v9);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804D8E18(*((_QWORD *)RequestContext + 12), 10LL, &unk_1806D2970, (unsigned int)v9, a3);
  }
  sub_180008184((__int64 *)&punk);
  sub_180008184(&v22);
  return (unsigned int)v9;
}
