/*
 * XREFs of sub_18031ED60 @ 0x18031ED60
 * Callers:
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_1802F4F50 @ 0x1802F4F50 (sub_1802F4F50.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A30C @ 0x18030A30C (sub_18030A30C.c)
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 *     sub_180319B80 @ 0x180319B80 (sub_180319B80.c)
 *     sub_18031DD44 @ 0x18031DD44 (sub_18031DD44.c)
 *     sub_1803204CC @ 0x1803204CC (sub_1803204CC.c)
 *     sub_1803248DC @ 0x1803248DC (sub_1803248DC.c)
 *     sub_18033C5C8 @ 0x18033C5C8 (sub_18033C5C8.c)
 *     sub_18033D5E0 @ 0x18033D5E0 (sub_18033D5E0.c)
 */

__int64 __fastcall sub_18031ED60(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        DirectUI::Element *a4,
        DirectUI::Element **a5,
        _BYTE *a6)
{
  int v6; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // si
  __int64 (__fastcall ***v14)(_QWORD); // rax
  int v15; // eax
  __int64 v16; // rcx
  DirectUI::TouchButton *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 *v20; // rsi
  __int64 v21; // rbx
  _BOOL8 v22; // rdi
  __int64 v23; // rdx
  DirectUI::Element *v24; // rcx
  char v25; // r9
  DirectUI::Element *v26; // r8
  __int64 *v27; // rsi
  __int64 v28; // rbx
  bool v29; // al
  int v30; // eax
  _QWORD *v31; // r11
  int v33; // [rsp+30h] [rbp-30h] BYREF
  DirectUI::Element *v34; // [rsp+38h] [rbp-28h] BYREF
  __int64 v35; // [rsp+40h] [rbp-20h] BYREF
  __int64 v36; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v37; // [rsp+50h] [rbp-10h] BYREF

  v6 = 0;
  v34 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  v37 = sub_18030A118((__int64)a4);
  if ( !v37 )
    return (unsigned int)v6;
  v13 = 0;
  if ( (*(_BYTE *)(a1 + 464) & 2) != 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 48LL))(a3, &v33) >= 0 )
  {
    v14 = (__int64 (__fastcall ***)(_QWORD))sub_18030A30C((__int64)a4);
    if ( v14 )
    {
      v15 = (**v14)(v14);
      if ( v15 != v33 )
        goto LABEL_22;
    }
  }
  if ( (*(_BYTE *)(a1 + 464) & 0x10) != 0
    && *(_DWORD *)(a1 + 848) != a2
    && !(unsigned int)sub_1803248DC(a1 + 1184, v11, v12)
    && !*(_DWORD *)(v16 + 12)
    && !*(_DWORD *)(v16 + 16) )
  {
    v17 = (DirectUI::TouchButton *)sub_1802AD7D0((__int64)a4);
    if ( v17 )
    {
      if ( !DirectUI::TouchButton::GetPressed(v17) )
      {
        v18 = *(_QWORD *)(a1 + 8);
        v35 = 0LL;
        v36 = 0LL;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(v18 + 352))(a1 + 8) )
        {
          sub_180008184(&v35);
          if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a3)(a3, &unk_1806219A8, &v35) >= 0 )
          {
            v19 = v35;
            sub_180008184(&v36);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 160LL))(v19, &v36) >= 0
              && v36
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36)
              && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 80LL))(v35, &v33) >= 0
              && (v33 & 0x78) == 0 )
            {
              v13 = 1;
              *a6 = 1;
            }
          }
        }
        sub_180008184(&v36);
        sub_180008184(&v35);
        if ( v13 )
        {
LABEL_22:
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v37 + 152LL))(v37);
          v20 = *(__int64 **)(a1 + 256);
          v21 = *v20;
          v22 = sub_18031DD44(a1);
          v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _BOOL8, DirectUI::Element **))(v21 + 24))(
                 v20,
                 a3,
                 v22,
                 &v34);
          if ( v6 >= 0 )
          {
            v24 = v34;
            if ( !v34 )
              goto LABEL_30;
            v25 = 0;
            v26 = v34;
            goto LABEL_29;
          }
LABEL_38:
          v24 = v34;
          goto LABEL_39;
        }
      }
    }
  }
  v6 = sub_1803204CC(a1, a2, a4);
  if ( v6 < 0 )
    goto LABEL_38;
  v27 = *(__int64 **)(a1 + 256);
  v28 = *v27;
  v29 = sub_18031DD44(a1);
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, bool, DirectUI::Element *, DirectUI::Element **))(v28 + 32))(
         v27,
         a3,
         v29,
         a4,
         &v34);
  if ( v6 < 0 )
    goto LABEL_38;
  v24 = v34;
  if ( !v34 )
    goto LABEL_30;
  sub_180319B80(a1, (__int64)a4);
  (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v37 + 152LL))(v37);
  DirectUI::Element::Destroy(a4, 1);
  v26 = v34;
  v25 = 1;
LABEL_29:
  v30 = sub_1803193D0(a1, a2, v26, v25);
  v24 = v34;
  v6 = v30;
LABEL_30:
  if ( v6 >= 0 )
  {
    if ( v24 )
    {
      LODWORD(a6) = a2;
      if ( *(_DWORD *)(a1 + 664) )
        sub_18033D5E0(a1 + 664, &a6);
      if ( (int)sub_1802F45F4((_QWORD *)(a1 + 688), v23, &a6, &v37) >= 0 )
        sub_1802F4F50(v31, v37);
      sub_18033C5C8(a1 + 976, a4);
      v24 = v34;
    }
    *a5 = v24;
    return (unsigned int)v6;
  }
LABEL_39:
  if ( v24 )
    DirectUI::Element::Destroy(v24, 0);
  return (unsigned int)v6;
}
