/*
 * XREFs of sub_180396270 @ 0x180396270
 * Callers:
 *     sub_180395AB0 @ 0x180395AB0 (sub_180395AB0.c)
 *     sub_180395B80 @ 0x180395B80 (sub_180395B80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_180302C78 @ 0x180302C78 (sub_180302C78.c)
 *     sub_18039536C @ 0x18039536C (sub_18039536C.c)
 *     sub_180395EE4 @ 0x180395EE4 (sub_180395EE4.c)
 *     sub_180397EB8 @ 0x180397EB8 (sub_180397EB8.c)
 */

__int64 __fastcall sub_180396270(int a1, __int64 a2, int a3, DirectUI::Element *a4)
{
  int v5; // esi
  int v8; // ebx
  DirectUI::ItemList *v9; // rax
  bool v10; // r15
  unsigned int v11; // edi
  DirectUI::Element *v12; // rsi
  unsigned int v13; // eax
  _QWORD *v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rsi
  _QWORD *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-40h] BYREF
  DirectUI::Element *v20; // [rsp+28h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  DirectUI::Element *v22; // [rsp+38h] [rbp-28h]
  unsigned int v23; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+B8h] [rbp+58h] BYREF

  v23 = 0;
  v5 = a1;
  v22 = a4;
  DirectUI::Element::StartDefer(a4, &v23);
  v8 = DirectUI::Element::DestroyAll(a4, 1);
  if ( v8 < 0 )
    goto LABEL_33;
  v9 = (DirectUI::ItemList *)sub_180302C78((__int64)a4);
  v10 = v9 && DirectUI::ItemList::IsReorderable(v9);
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v27);
  if ( v8 < 0 )
    goto LABEL_33;
  v11 = 0;
  v8 = sub_1802D55A0((__int64)&v24, v27, 0);
  if ( v8 < 0 )
    goto LABEL_25;
  while ( v11 < v27 )
  {
    v19 = 0LL;
    sub_180008184(&v19);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           v11,
           &unk_180621F00,
           &v19);
    if ( v8 < 0 )
      goto LABEL_17;
    v8 = sub_180395EE4(v5, v19, a3, &v20);
    if ( v8 < 0 )
      goto LABEL_17;
    v12 = v20;
    if ( v10 )
    {
      v8 = sub_18039536C((__int64)v20, &v21);
      if ( v8 < 0 )
        goto LABEL_15;
      sub_180397EB8(v21);
    }
    v8 = sub_1802D5634((__int64)&v24, v24 & 0xFFFFFFF, (__int64)v12);
    if ( v8 < 0 )
LABEL_15:
      DirectUI::Element::Destroy(v12, 0);
    v5 = a1;
LABEL_17:
    sub_180008184(&v19);
    ++v11;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
  {
LABEL_25:
    v13 = v24;
    goto LABEL_26;
  }
  v13 = v24;
  if ( (v24 & 0xFFFFFFF) != 0 )
  {
    v14 = v25;
    if ( (v24 & 0x10000000) != 0 )
      v14 = (_QWORD *)v25[0];
    v8 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD *, _QWORD))(*(_QWORD *)a4 + 128LL))(
           a4,
           v14,
           v24 & 0xFFFFFFF);
    v13 = v24;
  }
  if ( v8 < 0 )
  {
LABEL_26:
    if ( (v13 & 0xFFFFFFF) != 0 )
    {
      v15 = 0LL;
      v16 = v13 & 0xFFFFFFF;
      do
      {
        v17 = v25;
        if ( (v13 & 0x10000000) != 0 )
          v17 = (_QWORD *)v25[0];
        DirectUI::Element::Destroy((DirectUI::Element *)v17[v15], 0);
        v13 = v24;
        ++v15;
        --v16;
      }
      while ( v16 );
    }
    v24 = v13 & 0xF0000000;
  }
  sub_1802D5774((__int64)&v24);
LABEL_33:
  if ( v23 )
    DirectUI::Element::EndDefer(v22, v23);
  return (unsigned int)v8;
}
