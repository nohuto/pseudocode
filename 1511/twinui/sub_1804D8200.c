/*
 * XREFs of sub_1804D8200 @ 0x1804D8200
 * Callers:
 *     sub_1805D4A90 @ 0x1805D4A90 (sub_1805D4A90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1804D4528 @ 0x1804D4528 (sub_1804D4528.c)
 *     sub_1804D4914 @ 0x1804D4914 (sub_1804D4914.c)
 *     sub_1804D7CCC @ 0x1804D7CCC (sub_1804D7CCC.c)
 *     sub_1804D815C @ 0x1804D815C (sub_1804D815C.c)
 *     sub_1804D9C20 @ 0x1804D9C20 (sub_1804D9C20.c)
 */

char __fastcall sub_1804D8200(__int64 a1, int a2, _QWORD *a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // r15
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r12
  volatile signed __int32 **v10; // rax
  struct DirectUI::Element *v11; // rbx
  volatile signed __int32 *v12; // rcx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  _DWORD *Children; // rax
  _DWORD *v16; // rdi
  int v17; // r15d
  __int64 v18; // rsi
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  DirectUI::Element *v21; // r13
  __int64 v22; // rax
  DirectUI::Element *v23; // rbx
  __int64 v24; // rcx
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  char result; // al
  __int128 v31; // [rsp+20h] [rbp-40h]
  __int128 v32; // [rsp+40h] [rbp-20h] BYREF
  DirectUI::Element *v33; // [rsp+50h] [rbp-10h]
  DirectUI::Value *v34; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v35; // [rsp+B0h] [rbp+50h]
  struct DirectUI::Element *Descendent; // [rsp+B8h] [rbp+58h] BYREF

  v35 = a3;
  DirectUI::Element::SetActive((DirectUI::Element *)a1, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
  v6 = Descendent;
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
  v9 = v8;
  *(_BYTE *)(a1 + 324) = 0;
  if ( a2 )
  {
    sub_1804D7CCC(a1);
    v34 = 0LL;
    v13 = StrToID(L"ilProgress");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v13);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v14, &v34);
    v16 = Children;
    if ( !Children )
      goto LABEL_21;
    v17 = *Children & 0xFFFFFFF;
    v18 = v17 - 1;
    if ( v17 - 1 >= 0 )
    {
      while ( 1 )
      {
        v19 = v16 + 2;
        if ( (*v16 & 0x10000000) != 0 )
          v20 = (_QWORD *)*v19;
        else
          v20 = v16 + 2;
        v21 = (DirectUI::Element *)v20[v18];
        if ( DirectUI::Element::GetLayoutPos(v21) == -3 )
          DirectUI::Element::Destroy(v21, 1);
        if ( (*v16 & 0x10000000) != 0 )
          v19 = (_QWORD *)*v19;
        v22 = sub_1804D4914(v19[v18]);
        v23 = (DirectUI::Element *)v22;
        v24 = *(_QWORD *)(v22 + 376) - *v35;
        if ( !v24 )
          v24 = *(_QWORD *)(v22 + 384) - v35[1];
        if ( !v24 )
          break;
        if ( --v18 < 0 )
          goto LABEL_20;
      }
      sub_1804D9C20(v22);
      v25 = StrToID(L"eErrorCancel");
      *(_QWORD *)(a1 + 360) = DirectUI::Element::FindDescendent(v23, v25);
    }
LABEL_20:
    if ( !v17 )
    {
LABEL_21:
      v26 = StrToID(L"eNoRunningShare");
      v27 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v26);
      DirectUI::Element::SetLayoutPos(v27, -1);
      v28 = StrToID(L"eRunningShareList");
      v29 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v28);
      DirectUI::Element::SetLayoutPos(v29, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    sub_18021A9A4(&v34);
    v6 = Descendent;
  }
  else
  {
    *((_QWORD *)&v31 + 1) = v8;
    *(_QWORD *)&v31 = a1;
    v32 = v31;
    v33 = v6;
    v10 = sub_1804D4528((volatile signed __int32 **)&v34, &v32);
    v11 = (struct DirectUI::Element *)*v10;
    *v10 = 0LL;
    v12 = (volatile signed __int32 *)v34;
    Descendent = v11;
    if ( v34 )
    {
      v34 = 0LL;
      sub_1801EFD60(v12);
    }
    (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(**(_QWORD **)(a1 + 224) + 136LL))(
      *(_QWORD *)(a1 + 224),
      v11);
    sub_180008184((__int64 *)&Descendent);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AF80);
  result = sub_1804B7CD8(v6, v9, 0LL);
  if ( !*(_QWORD *)(a1 + 360) )
    return sub_1804D815C((DirectUI::Element *)a1, (__int64)v9);
  return result;
}
