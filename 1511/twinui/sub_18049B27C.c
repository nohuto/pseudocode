/*
 * XREFs of sub_18049B27C @ 0x18049B27C
 * Callers:
 *     sub_18049B7F8 @ 0x18049B7F8 (sub_18049B7F8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_18021A914 @ 0x18021A914 (sub_18021A914.c)
 *     sub_18049A640 @ 0x18049A640 (sub_18049A640.c)
 *     sub_18049AF0C @ 0x18049AF0C (sub_18049AF0C.c)
 *     sub_18057D59C @ 0x18057D59C (sub_18057D59C.c)
 */

__int64 __fastcall sub_18049B27C(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v7; // r8
  unsigned int v8; // esi
  int v9; // eax
  unsigned int v10; // r14d
  int v11; // edx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdx
  int v15; // r9d
  __int64 v16; // rdi
  __int64 v17; // rbx
  int v18; // edx
  int v19; // r9d
  __int64 v20; // r14
  int v21; // eax
  int v23; // eax
  int v24; // edx
  DirectUI::Element *v25; // [rsp+20h] [rbp-50h] BYREF
  __int64 v26; // [rsp+28h] [rbp-48h] BYREF
  __int64 v27; // [rsp+30h] [rbp-40h] BYREF
  int v28; // [rsp+38h] [rbp-38h]
  int v29; // [rsp+3Ch] [rbp-34h]
  _QWORD v30[2]; // [rsp+40h] [rbp-30h] BYREF
  const unsigned __int16 *v31[4]; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]
  int v33; // [rsp+B8h] [rbp+48h] BYREF

  v7 = a4 != 0 ? 12401 : 12411;
  v8 = a4 != 0 ? 12402 : 12413;
  if ( a2 == 2 )
  {
    v7 = a4 != 0 ? 12401 : 12412;
    v8 = a4 != 0 ? 12403 : 12414;
  }
  memset(v31, 0, 24);
  v9 = sub_1801EF84C((__int64)v31, (HMODULE)&_ImageBase, v7, a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)(a1 + 120) + 32LL))(
           *(_QWORD *)(a1 + 120),
           v31[0]);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 184;
      goto LABEL_9;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(**(_QWORD **)(a1 + 120) + 256LL))(
           *(_QWORD *)(a1 + 120),
           v31[0],
           0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 185;
      goto LABEL_9;
    }
    v25 = 0LL;
    sub_18049AF0C(&v25);
    v12 = DirectUI::RichText::Create(0LL, 0LL, &v25);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 188;
LABEL_24:
      v15 = v12;
LABEL_25:
      sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp", v15);
LABEL_43:
      sub_18049AF0C(&v25);
      goto LABEL_44;
    }
    DirectUI::Element::SetAccessible(v25, 1);
    DirectUI::Element::SetAccRole(v25, 41);
    DirectUI::Element::SetID(v25, L"ModalElement");
    v12 = DirectUI::Element::SetContentAlign(v25, 12);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 194;
      goto LABEL_24;
    }
    v27 = (unsigned int)sub_18021A914(20);
    v28 = sub_18021A914(20);
    v29 = 0;
    v12 = sub_18057D59C(v25, v14, &v27);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 197;
      goto LABEL_24;
    }
    v12 = sub_1801EF84C((__int64)v31, (HMODULE)&_ImageBase, v8, a3);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 199;
      goto LABEL_24;
    }
    v12 = DirectUI::Element::SetContentString(v25, v31[0]);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 200;
      goto LABEL_24;
    }
    v12 = DirectUI::Element::SetAccValue(v25, v31[0]);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 201;
      goto LABEL_24;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**(_QWORD **)(a1 + 120) + 344LL))(
            *(_QWORD *)(a1 + 120),
            v25);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 203;
      goto LABEL_24;
    }
    v26 = a1;
    v33 = (a4 != 0) + 12422;
    sub_18049A640(&v27, (unsigned int *)&v33, &v26);
    v16 = v27;
    if ( !v27 )
    {
      v10 = -2147024882;
      v13 = 207;
      v15 = -2147024882;
      goto LABEL_25;
    }
    if ( a4 )
    {
      v27 = a1;
      v33 = 12421;
      sub_18049A640(&v26, (unsigned int *)&v33, &v27);
      v17 = v26;
      if ( !v26 )
      {
        v10 = -2147024882;
        v18 = 212;
        v19 = -2147024882;
        goto LABEL_38;
      }
      v20 = *(_QWORD *)(a1 + 120);
      v30[0] = v26;
      v30[1] = v16;
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v20 + 64LL))(v20, 2LL, v30);
      v10 = v21;
      if ( v21 < 0 )
      {
        v18 = 215;
LABEL_37:
        v19 = v21;
LABEL_38:
        sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp", v19);
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        goto LABEL_42;
      }
      v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 88LL))(*(_QWORD *)(a1 + 120), 1LL);
      v10 = v21;
      if ( v21 < 0 )
      {
        v18 = 218;
        goto LABEL_37;
      }
      v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 120LL))(*(_QWORD *)(a1 + 120), 1LL);
      v10 = v21;
      if ( v21 < 0 )
      {
        v18 = 219;
        goto LABEL_37;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      goto LABEL_41;
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 120) + 64LL))(
            *(_QWORD *)(a1 + 120),
            1LL,
            &v27);
    v10 = v23;
    if ( v23 >= 0 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 88LL))(*(_QWORD *)(a1 + 120), 0LL);
      v10 = v23;
      if ( v23 >= 0 )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 120LL))(*(_QWORD *)(a1 + 120), 0LL);
        v10 = v23;
        if ( v23 >= 0 )
        {
LABEL_41:
          v10 = 0;
LABEL_42:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          goto LABEL_43;
        }
        v24 = 228;
      }
      else
      {
        v24 = 227;
      }
    }
    else
    {
      v24 = 224;
    }
    sub_1800E45D0((int)retaddr, v24, (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp", v23);
    goto LABEL_42;
  }
  v11 = 182;
LABEL_9:
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp", v9);
LABEL_44:
  sub_1800C57DC((__int64)v31);
  return v10;
}
