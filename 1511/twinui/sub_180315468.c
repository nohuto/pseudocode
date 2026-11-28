/*
 * XREFs of sub_180315468 @ 0x180315468
 * Callers:
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A3D4 @ 0x18030A3D4 (sub_18030A3D4.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_180316C5C @ 0x180316C5C (sub_180316C5C.c)
 *     sub_180319B80 @ 0x180319B80 (sub_180319B80.c)
 *     sub_18031DD44 @ 0x18031DD44 (sub_18031DD44.c)
 *     sub_180324D0C @ 0x180324D0C (sub_180324D0C.c)
 *     sub_180333230 @ 0x180333230 (sub_180333230.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_180315468(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int *a4,
        int a5,
        char a6,
        char a7,
        DirectUI::Element *a8,
        int a9,
        DirectUI::Element *a10)
{
  __int64 v11; // r14
  DirectUI::Element *v13; // r12
  int v14; // esi
  unsigned int v15; // r14d
  unsigned int v16; // edi
  unsigned int v17; // esi
  unsigned int v18; // ebx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v20; // rax
  int v21; // eax
  DirectUI::Element *v22; // r12
  char v23; // si
  DirectUI::Element *v24; // r14
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // al
  unsigned int v30; // ebx
  DirectUI::Element *v31; // r14
  DirectUI::Element *v32; // rsi
  __int64 v33; // rax
  unsigned int v34; // eax
  char v36; // [rsp+28h] [rbp-28h]
  DirectUI::Element *v37; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v38; // [rsp+98h] [rbp+48h] BYREF
  __int64 v39; // [rsp+A0h] [rbp+50h]

  v39 = a3;
  v38 = a2;
  v11 = a3;
  if ( *(_QWORD *)(a1 + 232) )
  {
    if ( !a6 || !sub_18030546C(a1) )
    {
      v31 = a10;
      if ( a10 != *(DirectUI::Element **)(a1 + 560) )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *, DirectUI::Element *, __int64, int *))(**(_QWORD **)(a1 + 232) + 48LL))(
                               *(_QWORD *)(a1 + 232),
                               a10,
                               a8,
                               v39,
                               a4);
      v32 = a8;
      v33 = sub_18057D958(a8, qword_180761C68);
      if ( v33 )
      {
        *(_QWORD *)(v33 + 560) = v32;
        sub_180333230(v33);
      }
      v34 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *, _QWORD, _QWORD, DirectUI::Element *, _DWORD, int, _QWORD, __int64))(**(_QWORD **)(a1 + 232) + 40LL))(
              *(_QWORD *)(a1 + 232),
              v31,
              0LL,
              0LL,
              v32,
              0,
              -2,
              *(_QWORD *)a4,
              v39);
      *(_QWORD *)(a1 + 560) = 0LL;
      return v34;
    }
    v20 = sub_18030546C(a1);
    v21 = sub_1802EE768(v20 + 216, (__int64)&v38, &v37);
    v22 = a10;
    v23 = 1;
    if ( v21 >= 0 )
    {
      v24 = v37;
      if ( v37 != a10 )
      {
        if ( DirectUI::Element::IsHosted(v37) )
        {
          v25 = sub_18030546C(a1);
          sub_180315840(v25 + 216, 0LL, &v38, &a10);
          LOBYTE(v26) = a7;
          v14 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *, DirectUI::Element *, __int64))(**(_QWORD **)(a1 + 232) + 24LL))(
                  *(_QWORD *)(a1 + 232),
                  v24,
                  v22,
                  v26);
          if ( v14 >= 0 )
            v14 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *, DirectUI::Element *, __int64, int *))(**(_QWORD **)(a1 + 232) + 48LL))(
                    *(_QWORD *)(a1 + 232),
                    v22,
                    a8,
                    v39,
                    a4);
          v27 = sub_18030A3D4((__int64)v24);
          if ( v27 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 8LL))(v27, 4095LL);
LABEL_24:
          if ( v14 < 0 )
          {
            v30 = v38;
          }
          else
          {
            v29 = sub_18031DD44(a1);
            v30 = v38;
            if ( !v29 )
              sub_180324D0C(a1 + 1184, v38, v22);
          }
          sub_180316C5C(a1, v30, v22, 2 - (unsigned int)(*(_BYTE *)(a1 + 1347) != 0));
          return (unsigned int)v14;
        }
        if ( !DirectUI::Element::IsHosted(v24) )
        {
          v28 = sub_18030546C(a1);
          sub_180315840(v28 + 216, 0LL, &v38, &a10);
          sub_180319B80(a1, v24);
          DirectUI::Element::Destroy(v24, 1);
        }
      }
      v11 = v39;
    }
    if ( !*(_BYTE *)(a1 + 1362) || (unsigned __int8)sub_18031DD44(a1) )
      v23 = 0;
    v36 = v23;
    v14 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *, DirectUI::Element *, __int64, int *, char))(**(_QWORD **)(a1 + 232) + 64LL))(
            *(_QWORD *)(a1 + 232),
            v22,
            a8,
            v11,
            a4,
            v36);
    goto LABEL_24;
  }
  v13 = a10;
  v14 = DirectUI::Element::Add(a8, a10);
  if ( v14 >= 0 )
  {
    v14 = sub_18033EF38(v13, a4);
    if ( v14 >= 0 )
    {
      sub_18033EF98(v13, v11);
      v15 = a4[1];
      v16 = a4[3] - v15;
      v17 = *a4;
      v18 = a4[2] - *a4;
      DisplayNode = DirectUI::Element::GetDisplayNode(v13);
      if ( (unsigned int)SetGadgetRect(DisplayNode, v17, v15, v18, v16, 11) )
      {
        v14 = 0;
        sub_180324D0C(a1 + 1184, v38, v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 440LL))(a1 + 8);
        return (unsigned int)v14;
      }
      v14 = -2147418113;
    }
    DirectUI::Element::Remove(a8, v13);
  }
  return (unsigned int)v14;
}
