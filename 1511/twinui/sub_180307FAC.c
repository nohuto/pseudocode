/*
 * XREFs of sub_180307FAC @ 0x180307FAC
 * Callers:
 *     sub_180307660 @ 0x180307660 (sub_180307660.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_180305528 @ 0x180305528 (sub_180305528.c)
 *     sub_1803075C4 @ 0x1803075C4 (sub_1803075C4.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18057B3D4 @ 0x18057B3D4 (sub_18057B3D4.c)
 */

__int64 __fastcall sub_180307FAC(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdi
  DirectUI::Element *v8; // r15
  int v9; // r12d
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r12d
  _QWORD *v14; // rsi
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // r13
  struct DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  DirectUI::Element **v23; // rdx
  DirectUI::Element *v25; // [rsp+30h] [rbp-49h] BYREF
  struct DirectUI::Element *Descendent; // [rsp+38h] [rbp-41h] BYREF
  int v27; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-35h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-31h] BYREF
  int v30; // [rsp+4Ch] [rbp-2Dh] BYREF
  DirectUI::Element *v31; // [rsp+50h] [rbp-29h] BYREF
  __int64 v32; // [rsp+58h] [rbp-21h] BYREF
  __int64 v33; // [rsp+60h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT v35; // [rsp+80h] [rbp+7h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**(_QWORD **)(a1 + 16) + 544LL))(
         *(_QWORD *)(a1 + 16),
         &v30,
         &v27);
  v29 = 0;
  v28 = 0;
  if ( v4 >= 0 && v27 > 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 528LL))(
           *(_QWORD *)(a1 + 16),
           v30,
           &v29);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 528LL))(
             *(_QWORD *)(a1 + 16),
             v27 - 1 + v30,
             &v28);
    v32 = 0LL;
    v5 = 0LL;
    v33 = 0LL;
    if ( v4 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 24);
      v25 = 0LL;
      sub_180008184((__int64 *)&v25);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, DirectUI::Element **))(*(_QWORD *)v6 + 120LL))(v6, v29, &v25);
      if ( v4 >= 0 )
      {
        v7 = *(_QWORD *)(a1 + 24);
        Descendent = 0LL;
        sub_180008184((__int64 *)&Descendent);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct DirectUI::Element **))(*(_QWORD *)v7 + 120LL))(
               v7,
               v28,
               &Descendent);
        if ( v4 >= 0 )
        {
          v4 = sub_1803847E8(&v25, &v33);
          if ( v4 >= 0 )
            v4 = sub_1803847E8(&Descendent, &v32);
        }
        sub_180008184((__int64 *)&Descendent);
      }
      sub_180008184((__int64 *)&v25);
      v5 = v33;
    }
    v31 = 0LL;
    v8 = 0LL;
    LODWORD(v25) = 0;
    v9 = 0;
    if ( v4 >= 0 )
    {
      v35.vt = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v5 + 104LL))(
             v5,
             &xmmword_18063D268,
             &v35);
      if ( v4 >= 0 )
      {
        pvar.vt = 0;
        v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v32 + 104LL))(
               v32,
               &xmmword_18063D268,
               &pvar);
        if ( v4 >= 0 )
        {
          v10 = sub_18057B3D4(pvar.lVal, v35.lVal, (unsigned int)&v31, (unsigned int)&v25, (__int64)&Descendent);
          v8 = v31;
          v4 = v10;
          v9 = (int)v25;
        }
        PropVariantClear(&pvar);
      }
      PropVariantClear(&v35);
      if ( v4 >= 0 )
      {
        v13 = v9 - 1;
        v14 = (_QWORD *)((char *)v8 + 128 * (__int64)v13);
        do
        {
          if ( v13 < 0 )
            break;
          v4 = sub_180305528(v12, v11, (int)L"SummaryGridPickerDateTileElement", &v31);
          if ( v4 >= 0 )
          {
            v15 = StrToID(L"ContentLineTop");
            v16 = v31;
            Descendent = DirectUI::Element::FindDescendent(v31, v15);
            v17 = Descendent;
            v18 = StrToID(L"ContentLineBottom");
            v19 = DirectUI::Element::FindDescendent(v16, v18);
            v25 = v19;
            if ( v17 && v19 )
              v4 = 0;
            else
              v4 = -2147467259;
            if ( v4 < 0 )
              goto LABEL_36;
            v20 = Descendent;
            v21 = (__int64)v13 << 7;
            *((_QWORD *)v16 + 45) = *v14;
            DirectUI::Element::SetContentString(v20, (const unsigned __int16 *)((char *)v8 + v21 + 8));
            DirectUI::Element::SetContentString(v25, (const unsigned __int16 *)((char *)v8 + v21 + 68));
            memset(&pvar, 0, sizeof(pvar));
            *(_OWORD *)&v35.vt = 0uLL;
            if ( (GetLocaleInfoW(0x400u, 0xCu, (LPWSTR)&v35, 8) >= 0 || (int)sub_18024DB1C(&v35, 8LL, (__int64)L" ") >= 0)
              && (int)sub_180264E88((void **)&pvar, (__int64)v8 + v21 + 8, 0xFFFFFFFFFFFFFFFFuLL) >= 0
              && (int)sub_1803075C4(&pvar, L"%s%s", &v35, (char *)v8 + v21 + 68) >= 0 )
            {
              DirectUI::Element::SetAccName(v16, *(const unsigned __int16 **)&pvar.vt);
            }
            v22 = a2[1];
            v4 = 0;
            if ( v22 != a2[3] || (v4 = sub_18051ECDC(a2, v22 + 1), v4 >= 0) )
            {
              v23 = (DirectUI::Element **)(*a2 + 8 * a2[1]++);
              if ( v23 )
                *v23 = v16;
            }
            sub_180049F70((__int64)&pvar);
            if ( v4 < 0 )
LABEL_36:
              DirectUI::Element::Destroy(v16, 1);
          }
          --v13;
          v14 -= 16;
        }
        while ( v4 >= 0 );
        operator delete(v8);
      }
    }
    sub_180008184(&v32);
    sub_180008184(&v33);
  }
  return (unsigned int)v4;
}
