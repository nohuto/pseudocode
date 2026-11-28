/*
 * XREFs of sub_1804A4DE0 @ 0x1804A4DE0
 * Callers:
 *     sub_1804A5EA0 @ 0x1804A5EA0 (sub_1804A5EA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180103590 @ 0x180103590 (sub_180103590.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_1804A1824 @ 0x1804A1824 (sub_1804A1824.c)
 *     sub_1804A1B80 @ 0x1804A1B80 (sub_1804A1B80.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 *     sub_1804A3C94 @ 0x1804A3C94 (sub_1804A3C94.c)
 *     sub_1804A46B0 @ 0x1804A46B0 (sub_1804A46B0.c)
 *     sub_1804A49F4 @ 0x1804A49F4 (sub_1804A49F4.c)
 *     sub_1804A6014 @ 0x1804A6014 (sub_1804A6014.c)
 *     sub_1804A6260 @ 0x1804A6260 (sub_1804A6260.c)
 */

__int64 __fastcall sub_1804A4DE0(__int64 a1, DirectUI::DUIXmlParser *a2)
{
  _QWORD *v2; // r15
  int ScaleFactorForMonitor; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  bool v7; // r13
  bool v8; // si
  bool v9; // di
  bool v10; // bl
  bool v11; // r12
  char v12; // cl
  int v13; // eax
  int v14; // r15d
  int v15; // edi
  int v16; // eax
  int v17; // eax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rbx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  DirectUI::Element *v29; // rax
  DirectUI::Element *v30; // rbx
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  DirectUI::Element *v33; // rax
  DirectUI::Element *v34; // rbx
  unsigned __int16 v35; // ax
  struct DirectUI::Element *v36; // rax
  DirectUI::Element *v37; // rax
  DirectUI::Element *v38; // rbx
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // rax
  DirectUI::Element *v41; // rax
  HMODULE Library; // rax
  LPVOID v43; // rax
  int v44; // r8d
  int v45; // eax
  DirectUI::DUIXmlParser *v46; // rdi
  DirectUI::Element *v47; // rbx
  unsigned __int16 v48; // ax
  struct DirectUI::Element *v49; // rax
  DirectUI::Element *v50; // rax
  DirectUI::Element *v51; // rbx
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rax
  int v54; // r9d
  int v55; // r9d
  __int64 v57[2]; // [rsp+20h] [rbp-99h] BYREF
  int v58; // [rsp+30h] [rbp-89h] BYREF
  int *v59; // [rsp+38h] [rbp-81h]
  int v60; // [rsp+40h] [rbp-79h]
  int v61; // [rsp+44h] [rbp-75h]
  __int64 v62; // [rsp+50h] [rbp-69h]
  __int64 v63; // [rsp+58h] [rbp-61h]
  __int64 v64; // [rsp+60h] [rbp-59h]
  __int64 v65; // [rsp+68h] [rbp-51h]
  __int64 v66; // [rsp+70h] [rbp-49h]
  __int64 v67; // [rsp+78h] [rbp-41h]
  const wchar_t *v68; // [rsp+80h] [rbp-39h]
  const wchar_t *v69; // [rsp+88h] [rbp-31h]
  const wchar_t *v70; // [rsp+90h] [rbp-29h]
  const wchar_t *v71; // [rsp+98h] [rbp-21h]
  const wchar_t *v72; // [rsp+A0h] [rbp-19h]
  const wchar_t *v73; // [rsp+A8h] [rbp-11h]
  const wchar_t *v74; // [rsp+B0h] [rbp-9h]
  _BYTE v75[4]; // [rsp+C0h] [rbp+7h] BYREF
  _BYTE v76[76]; // [rsp+C4h] [rbp+Bh] BYREF
  __int64 v77; // [rsp+120h] [rbp+67h] BYREF
  DirectUI::DUIXmlParser *v78; // [rsp+128h] [rbp+6Fh]
  __int64 v79; // [rsp+130h] [rbp+77h] BYREF
  __int64 pvParam; // [rsp+138h] [rbp+7Fh] BYREF

  v78 = a2;
  v2 = (_QWORD *)(a1 + 152);
  v57[0] = 0LL;
  ScaleFactorForMonitor = sub_1804A1824((_QWORD *)(a1 + 152), v57);
  if ( ScaleFactorForMonitor >= 0 )
  {
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v57[0] + 24LL))(v57[0], a1 + 32);
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = sub_1804A3C94(a1);
      if ( ScaleFactorForMonitor >= 0 )
      {
        v5 = *(_QWORD *)(a1 + 168);
        v79 = 0LL;
        sub_1800CA7D0(&v79);
        ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
                                  v5,
                                  &stru_1805EF3B8,
                                  &stru_1805EED90,
                                  &v79);
        if ( ScaleFactorForMonitor >= 0 )
        {
          v6 = v79;
          v77 = 0LL;
          sub_180008184(&v77);
          ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 152LL))(v6, &v77);
          if ( ScaleFactorForMonitor >= 0 )
          {
            ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v77 + 40LL))(
                                      v77,
                                      &pvParam);
            if ( ScaleFactorForMonitor >= 0 )
              ScaleFactorForMonitor = GetScaleFactorForMonitor(pvParam, a1 + 24);
          }
          sub_180008184(&v77);
        }
        sub_1800CA7D0(&v79);
        if ( ScaleFactorForMonitor >= 0 )
          ScaleFactorForMonitor = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 40LL))(*v2, a1 + 40);
      }
    }
  }
  *(_DWORD *)(a1 + 568) = 2;
  *(_DWORD *)(a1 + 560) = 2;
  *(_DWORD *)(a1 + 564) = 2;
  if ( ScaleFactorForMonitor >= 0 )
  {
    LOBYTE(v77) = (unsigned int)sub_18005E6E0() != 0;
    v7 = (unsigned int)SHCORE_190(&unk_1806A6358) != 0;
    v8 = (unsigned int)SHCORE_190(&unk_1806A6AC8) != 0;
    v9 = (int)UxTheme_125(v75, v76) >= 0;
    LOBYTE(v79) = v9;
    v10 = (unsigned int)SHCORE_190(&unk_1806A6BE8) - 1 <= 0xFFFFFFFD;
    v11 = (unsigned int)sub_180103590() != 0;
    SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
    v12 = v77;
    v13 = (_BYTE)v77 == 0 ? 2 : 0;
    LODWORD(v77) = v13;
    if ( v8 || v9 && (v10 || v11) )
    {
      v14 = 0;
      if ( v8 )
        goto LABEL_22;
    }
    else
    {
      v14 = 2;
    }
    if ( !v11 )
    {
      if ( v9 )
      {
        if ( v10 || v7 )
          goto LABEL_22;
      }
      else if ( !v10 && !v7 )
      {
        goto LABEL_22;
      }
      v15 = 0;
LABEL_23:
      if ( !v13 )
      {
        v14 = 2;
        v15 = 2;
      }
      if ( !v14 )
        v15 = 2;
      if ( v12 || v11 || v10 )
        v16 = 2;
      else
        v16 = v8 || v7 || (_DWORD)pvParam;
      *(_DWORD *)(a1 + 568) = v16;
      if ( !v12 )
      {
        if ( !(_BYTE)v79 )
        {
          if ( !v8 )
          {
            v17 = 0;
            goto LABEL_47;
          }
LABEL_43:
          v17 = 1;
LABEL_47:
          v18 = *(DirectUI::Element **)(a1 + 240);
          *(_DWORD *)(a1 + 560) = v17;
          *(_DWORD *)(a1 + 564) = v17;
          v19 = StrToID(L"idErrorGenuine");
          Descendent = DirectUI::Element::FindDescendent(v18, v19);
          v21 = (DirectUI::Element *)sub_1802AD79C((__int64)Descendent);
          ScaleFactorForMonitor = sub_1804A20A8(a1 + 328, v21);
          if ( ScaleFactorForMonitor >= 0 )
          {
            v22 = *(DirectUI::Element **)(a1 + 240);
            v23 = StrToID(L"idErrorGenuineServer");
            v24 = DirectUI::Element::FindDescendent(v22, v23);
            v25 = (DirectUI::Element *)sub_1802AD79C((__int64)v24);
            ScaleFactorForMonitor = sub_1804A20A8(a1 + 344, v25);
            if ( ScaleFactorForMonitor >= 0 )
            {
              v26 = *(DirectUI::Element **)(a1 + 240);
              v27 = StrToID(L"idErrorHC");
              v28 = DirectUI::Element::FindDescendent(v26, v27);
              v29 = (DirectUI::Element *)sub_1802AD79C((__int64)v28);
              ScaleFactorForMonitor = sub_1804A20A8(a1 + 360, v29);
              if ( ScaleFactorForMonitor >= 0 )
              {
                v30 = *(DirectUI::Element **)(a1 + 240);
                v31 = StrToID(L"idErrorGP");
                v32 = DirectUI::Element::FindDescendent(v30, v31);
                v33 = (DirectUI::Element *)sub_1802AD79C((__int64)v32);
                ScaleFactorForMonitor = sub_1804A20A8(a1 + 376, v33);
                if ( ScaleFactorForMonitor >= 0 )
                {
                  v34 = *(DirectUI::Element **)(a1 + 240);
                  v35 = StrToID(L"idErrorSomeGP");
                  v36 = DirectUI::Element::FindDescendent(v34, v35);
                  v37 = (DirectUI::Element *)sub_1802AD79C((__int64)v36);
                  ScaleFactorForMonitor = sub_1804A20A8(a1 + 392, v37);
                  if ( ScaleFactorForMonitor >= 0 )
                  {
                    if ( !(_DWORD)v77 )
                      ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 368), 1);
                    if ( ScaleFactorForMonitor >= 0 )
                    {
                      if ( !v14 )
                        ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 384), 1);
                      if ( ScaleFactorForMonitor >= 0 )
                      {
                        if ( !v15 )
                          ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 400), 1);
                        if ( ScaleFactorForMonitor >= 0 )
                        {
                          if ( (!*(_DWORD *)(a1 + 560) || !*(_DWORD *)(a1 + 564))
                            && sub_180113F18(
                                 HKEY_CURRENT_USER,
                                 (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
                                 (const WCHAR *)L"SliderTimeout",
                                 &v77) >= 0 )
                          {
                            *(_DWORD *)(a1 + 96) = v77;
                          }
                          v38 = *(DirectUI::Element **)(a1 + 240);
                          v39 = StrToID(L"idAccentButtons");
                          v40 = DirectUI::Element::FindDescendent(v38, v39);
                          v41 = (DirectUI::Element *)sub_1804A1B80((__int64)v40);
                          ScaleFactorForMonitor = sub_1804A20A8(a1 + 472, v41);
                          if ( ScaleFactorForMonitor >= 0 )
                          {
                            Library = LoadLibraryExW(L"imageres.dll", 0LL, 0x802u);
                            *(_QWORD *)(a1 + 144) = Library;
                            if ( Library || (ScaleFactorForMonitor = sub_1800B1F90(), ScaleFactorForMonitor >= 0) )
                            {
                              sub_180008184((__int64 *)(a1 + 160));
                              ScaleFactorForMonitor = WICCreateImagingFactory_Proxy(567LL, a1 + 160);
                              if ( ScaleFactorForMonitor >= 0 )
                              {
                                v43 = sub_180056694(0x18uLL);
                                *(_QWORD *)(a1 + 216) = v43;
                                if ( v43 )
                                {
                                  v44 = *(_DWORD *)(a1 + 568);
                                  if ( v44 == 2 )
                                  {
                                    v45 = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 480), -3);
                                    v46 = v78;
                                  }
                                  else
                                  {
                                    v46 = v78;
                                    v45 = sub_1804A46B0(a1, v78, v44);
                                  }
                                  ScaleFactorForMonitor = v45;
                                  if ( v45 >= 0 )
                                  {
                                    ScaleFactorForMonitor = sub_1804A6014(a1);
                                    if ( ScaleFactorForMonitor >= 0 )
                                    {
                                      v47 = *(DirectUI::Element **)(a1 + 240);
                                      v48 = StrToID(L"idMruButtons");
                                      v49 = DirectUI::Element::FindDescendent(v47, v48);
                                      v50 = (DirectUI::Element *)sub_1804A1B80((__int64)v49);
                                      ScaleFactorForMonitor = sub_1804A20A8(a1 + 488, v50);
                                      if ( ScaleFactorForMonitor >= 0 )
                                      {
                                        v51 = *(DirectUI::Element **)(a1 + 240);
                                        v52 = StrToID(L"idMruTitle");
                                        v53 = DirectUI::Element::FindDescendent(v51, v52);
                                        if ( v53 )
                                        {
                                          ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(v53, -3);
                                          if ( ScaleFactorForMonitor >= 0 )
                                          {
                                            ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(
                                                                      *(DirectUI::Element **)(a1 + 496),
                                                                      -3);
                                            if ( ScaleFactorForMonitor >= 0 )
                                            {
                                              v54 = *(_DWORD *)(a1 + 560);
                                              v59 = &dword_1807593E0;
                                              v60 = *(_DWORD *)(a1 + 100);
                                              v61 = *(_DWORD *)(a1 + 120);
                                              v62 = a1 + 440;
                                              v63 = a1 + 408;
                                              v64 = a1 + 264;
                                              v65 = a1 + 296;
                                              v66 = a1 + 184;
                                              v67 = a1 + 200;
                                              v68 = L"Background Swatch %u";
                                              v69 = L"idPrimaryTitle";
                                              v70 = L"idPriSwatches";
                                              v71 = L"idPriHueSlider";
                                              v72 = L"idPriHueBkg";
                                              v73 = L"idPriHueThumb";
                                              v74 = L"idPriHueThumbColor";
                                              v58 = 9;
                                              ScaleFactorForMonitor = sub_1804A49F4(
                                                                        a1,
                                                                        (__int64)&v58,
                                                                        (__int64)v46,
                                                                        v54);
                                              if ( ScaleFactorForMonitor >= 0 )
                                              {
                                                v55 = *(_DWORD *)(a1 + 564);
                                                v59 = &dword_180759980;
                                                v60 = *(_DWORD *)(a1 + 104);
                                                v61 = *(_DWORD *)(a1 + 124);
                                                v62 = a1 + 456;
                                                v63 = a1 + 424;
                                                v64 = a1 + 280;
                                                v65 = a1 + 312;
                                                v66 = a1 + 192;
                                                v67 = a1 + 208;
                                                v68 = L"Accent Swatch %u";
                                                v70 = L"idAccSwatches";
                                                v69 = L"idAccentTitle";
                                                v71 = L"idAccHueSlider";
                                                v72 = L"idAccHueBkg";
                                                v73 = L"idAccHueThumb";
                                                v74 = L"idAccHueThumbColor";
                                                v58 = 16;
                                                ScaleFactorForMonitor = sub_1804A49F4(
                                                                          a1,
                                                                          (__int64)&v58,
                                                                          (__int64)v46,
                                                                          v55);
                                              }
                                            }
                                          }
                                        }
                                        else
                                        {
                                          ScaleFactorForMonitor = -2147467259;
                                        }
                                      }
                                    }
                                  }
                                }
                                else
                                {
                                  ScaleFactorForMonitor = -2147024882;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_83;
        }
        if ( !v8 || !v10 )
          goto LABEL_43;
      }
      v17 = 2;
      goto LABEL_47;
    }
LABEL_22:
    v15 = 2;
    goto LABEL_23;
  }
LABEL_83:
  *(_BYTE *)(a1 + 44) = 0;
  if ( ScaleFactorForMonitor < 0 )
    sub_1804A6260(a1);
  sub_180008184(v57);
  return (unsigned int)ScaleFactorForMonitor;
}
