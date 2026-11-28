/*
 * XREFs of sub_180317030 @ 0x180317030
 * Callers:
 *     sub_18030D750 @ 0x18030D750 (sub_18030D750.c)
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_180310A30 @ 0x180310A30 (sub_180310A30.c)
 *     sub_180310C20 @ 0x180310C20 (sub_180310C20.c)
 *     sub_180315090 @ 0x180315090 (sub_180315090.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180158F50 @ 0x180158F50 (sub_180158F50.c)
 *     sub_1802B2144 @ 0x1802B2144 (sub_1802B2144.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180315B00 @ 0x180315B00 (sub_180315B00.c)
 *     sub_180319788 @ 0x180319788 (sub_180319788.c)
 *     sub_180319808 @ 0x180319808 (sub_180319808.c)
 *     sub_18031DD44 @ 0x18031DD44 (sub_18031DD44.c)
 *     sub_18031F398 @ 0x18031F398 (sub_18031F398.c)
 *     sub_18032067C @ 0x18032067C (sub_18032067C.c)
 *     sub_1803248DC @ 0x1803248DC (sub_1803248DC.c)
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 *     sub_18032EC3C @ 0x18032EC3C (sub_18032EC3C.c)
 *     sub_18032EF70 @ 0x18032EF70 (sub_18032EF70.c)
 *     sub_18032FB78 @ 0x18032FB78 (sub_18032FB78.c)
 *     sub_180330928 @ 0x180330928 (sub_180330928.c)
 *     sub_180330C10 @ 0x180330C10 (sub_180330C10.c)
 *     sub_180330D44 @ 0x180330D44 (sub_180330D44.c)
 *     sub_180330E24 @ 0x180330E24 (sub_180330E24.c)
 *     sub_180330EA0 @ 0x180330EA0 (sub_180330EA0.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 *     sub_180548CCC @ 0x180548CCC (sub_180548CCC.c)
 */

__int64 __fastcall sub_180317030(__int64 a1, __int64 a2, struct DirectUI::Element **a3)
{
  __int64 v6; // rcx
  int updated; // r15d
  int v8; // edx
  unsigned int v9; // edi
  DirectUI::DUIXmlParser *v10; // rax
  __int64 v11; // rax
  struct DirectUI::Element *v12; // rbx
  DirectUI::DUIXmlParser *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdi
  char v22; // bl
  char v23; // al
  int v24; // r9d
  int v25; // r8d
  __int64 v26; // rdi
  int v27; // eax
  struct DirectUI::Element *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  DirectUI::Element *v31; // rax
  __int64 v32; // rdi
  __int64 v33; // rdi
  __int64 *v34; // r14
  __int64 v35; // rsi
  char v36; // di
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rbx
  __int64 v40; // r9
  int v41; // edi
  unsigned int v42; // ebx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v44; // rax
  __int64 v46; // [rsp+30h] [rbp-50h] BYREF
  float v47; // [rsp+38h] [rbp-48h] BYREF
  DirectUI::Element *v48; // [rsp+40h] [rbp-40h]
  unsigned int v49; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v51[2]; // [rsp+60h] [rbp-20h] BYREF

  v46 = a2;
  *a3 = 0LL;
  if ( sub_18030546C(a1) )
  {
    updated = 0;
    if ( *(_DWORD *)(a1 + 1016) || (v8 = 1, (*(_DWORD *)(a1 + 208) & 0x1000) == 0) )
      v8 = 0;
    v9 = sub_18004C034(v6, v8);
    v10 = (DirectUI::DUIXmlParser *)sub_1800580E8();
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(v10, &v47) || (int)(float)((float)(v47 * 100.0) + 0.5) != v9 )
      updated = sub_180548CCC(&stru_18075D5F0, v9, pv);
    pv[0] = 0LL;
    if ( updated < 0 )
      goto LABEL_48;
    v11 = sub_18030546C(a1);
    if ( (int)sub_18034A1A8(v11 + 192, &v46, pv) >= 0 )
    {
      v12 = (struct DirectUI::Element *)pv[0];
      if ( *((_DWORD *)pv[0] + 138) != v9 )
      {
        v13 = (DirectUI::DUIXmlParser *)sub_1800580E8();
        updated = DirectUI::DUIXmlParser::UpdateSheets(v13, v12);
        if ( updated < 0 )
          goto LABEL_48;
        *((_DWORD *)v12 + 138) = v9;
      }
      *a3 = v12;
    }
    if ( *a3 )
      return (unsigned int)updated;
    v48 = (DirectUI::Element *)sub_18030546C(a1);
    v49 = 0;
    DirectUI::Element::StartDefer(v48, &v49);
    updated = sub_18032067C(a1, a2);
    if ( updated < 0 )
      goto LABEL_53;
    updated = sub_18032EC3C(v14, a3);
    if ( updated < 0 )
      goto LABEL_53;
    *((_DWORD *)*a3 + 138) = v9;
    sub_180330D44(*a3, a2);
    *((_DWORD *)*a3 + 67) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 248) + 344LL))(*(_QWORD *)(a1 + 248));
    sub_180158F50((__int64)*a3 + 200, *(_QWORD *)(a1 + 248));
    LOBYTE(v15) = *(_BYTE *)(a1 + 1367);
    sub_180330EA0(*a3, v15);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8)
      || (unsigned __int8)sub_180319788(a1) )
    {
      v16 = 0LL;
    }
    else
    {
      LOBYTE(v16) = 1;
    }
    sub_18032EF70(*a3, v16);
    LOBYTE(v17) = sub_18031DD44(a1);
    v19 = sub_1803248DC(a1 + 1184, v18, v17);
    sub_18032FB78(*a3, v19, v20, 0LL);
    v21 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    if ( (*(_BYTE *)(v21 + 556) & 2) == 0 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8);
      sub_180326214(v21 + 344);
      LOBYTE(v24) = v23;
      sub_180331014((unsigned int)*a3, *(_DWORD *)(a1 + 216), v25, v24, v22);
    }
    v26 = *(_QWORD *)(a1 + 240);
    pv[0] = 0LL;
    CoTaskMemFree(0LL);
    v27 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v26 + 184LL))(v26, a2, pv, 0LL);
    v28 = *a3;
    if ( v27 < 0 )
      sub_180330E24(v28, 0LL);
    else
      updated = sub_180330E24(v28, pv[0]);
    if ( updated >= 0 )
    {
      updated = sub_18031F398(a1);
      if ( updated >= 0 && (*(_BYTE *)(a1 + 1376) & 2) != 0 && !(unsigned __int8)sub_180319808(a1) )
      {
        if ( *(_BYTE *)(a1 + 1362) )
          v29 = 3LL;
        else
          v29 = *(_BYTE *)(a1 + 1371) != 0;
        sub_180330C10(*a3, v29);
      }
    }
    CoTaskMemFree(pv[0]);
    if ( updated < 0 )
      goto LABEL_53;
    v30 = sub_18030546C(a1);
    updated = sub_180315B00(v30 + 192, 1, &v46, a3, 0LL);
    if ( updated < 0 )
      goto LABEL_53;
    pv[0] = *a3;
    v31 = (DirectUI::Element *)sub_18030546C(a1);
    *((_BYTE *)v31 + 240) = 0;
    updated = DirectUI::Element::Add(v31, (struct DirectUI::Element **)pv, 1u);
    if ( updated < 0 )
      goto LABEL_53;
    v32 = *(_QWORD *)(a1 + 248);
    *(_OWORD *)pv = 0LL;
    v51[0] = 0LL;
    v51[1] = 0LL;
    updated = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *, LPVOID *))(*(_QWORD *)v32 + 216LL))(
                v32,
                a2,
                0LL,
                v51,
                pv);
    if ( updated < 0 )
      goto LABEL_53;
    sub_180330928(*a3, v51);
    updated = sub_18033EF38(*a3, pv);
    if ( updated >= 0 )
    {
      v33 = *(_QWORD *)(a1 + 232);
      if ( v33 )
      {
        (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(*(_QWORD *)v33 + 128LL))(
          *(_QWORD *)(a1 + 232),
          *a3);
        v34 = *(__int64 **)(a1 + 232);
        v35 = *v34;
        v36 = sub_18031DD44(a1);
        v39 = (unsigned int)sub_1803248DC(a1 + 1184, v37, v38);
        LOBYTE(v40) = v36;
        (*(void (__fastcall **)(__int64 *, struct DirectUI::Element *, __int64, __int64))(v35 + 80))(v34, *a3, v39, v40);
      }
    }
    v41 = HIDWORD(pv[1]) - HIDWORD(pv[0]);
    v42 = LODWORD(pv[1]) - LODWORD(pv[0]);
    DisplayNode = DirectUI::Element::GetDisplayNode(*a3);
    SetGadgetRect(DisplayNode, LODWORD(pv[0]), HIDWORD(pv[0]), v42, v41, 11);
    if ( updated < 0
      || (updated = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(**(_QWORD **)(a1 + 192) + 104LL))(
                      *(_QWORD *)(a1 + 192),
                      *a3),
          updated < 0) )
    {
LABEL_53:
      if ( *a3 )
      {
        v44 = sub_18030546C(a1);
        sub_1802B2144(v44 + 192, (__int64)&v46);
        DirectUI::Element::Destroy(*a3, 0);
      }
    }
    if ( v49 )
      DirectUI::Element::EndDefer(v48, v49);
  }
  else
  {
    updated = -2147024882;
  }
LABEL_48:
  if ( !*a3 )
    return (unsigned int)-2147467259;
  return (unsigned int)updated;
}
