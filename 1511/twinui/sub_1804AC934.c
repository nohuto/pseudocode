/*
 * XREFs of sub_1804AC934 @ 0x1804AC934
 * Callers:
 *     sub_1804AB720 @ 0x1804AB720 (sub_1804AB720.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803027C0 @ 0x1803027C0 (sub_1803027C0.c)
 *     sub_1804A1878 @ 0x1804A1878 (sub_1804A1878.c)
 *     sub_1804B0758 @ 0x1804B0758 (sub_1804B0758.c)
 *     sub_1804B08D4 @ 0x1804B08D4 (sub_1804B08D4.c)
 */

__int64 __fastcall sub_1804AC934(__int64 a1, __int64 a2)
{
  char v3; // bl
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v6; // rax
  bool v7; // zf
  IUnknown **v8; // r14
  int v9; // ebp
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  HWND phwnd; // [rsp+68h] [rbp+20h] BYREF

  v3 = 1;
  DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
  v6 = (DirectUI::HWNDElement *)sub_18005652C((__int64)Root);
  if ( !v6 || !DirectUI::HWNDElement::ShowFocus(v6) )
    v3 = 0;
  v7 = *(_BYTE *)(a1 + 232) == 0;
  *(_BYTE *)(a1 + 233) = v3;
  if ( v7 && v3 )
    sub_1804B0758(a1);
  v12 = 0LL;
  v8 = (IUnknown **)(a1 + 216);
  if ( (int)sub_1803027C0((_QWORD *)(a1 + 216), &v12) >= 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, a2);
  v11 = 0LL;
  if ( (int)sub_1804A1878((_QWORD *)(a1 + 216), &v11) >= 0 )
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v11 + 24LL))(v11, &unk_18063E418);
  if ( IUnknown_GetWindow(*v8, &phwnd) >= 0 )
    SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)5);
  v9 = ((__int64 (__fastcall *)(IUnknown *))(*v8)->__vftable[11].AddRef)(*v8);
  if ( v9 >= 0 )
    sub_1804B08D4(a1);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  sub_180008184(&v11);
  sub_180008184(&v12);
  return (unsigned int)v9;
}
