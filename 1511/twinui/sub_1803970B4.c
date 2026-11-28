/*
 * XREFs of sub_1803970B4 @ 0x1803970B4
 * Callers:
 *     sub_1803957C0 @ 0x1803957C0 (sub_1803957C0.c)
 *     sub_180396034 @ 0x180396034 (sub_180396034.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 *     sub_1803968DC @ 0x1803968DC (sub_1803968DC.c)
 *     sub_180396CDC @ 0x180396CDC (sub_180396CDC.c)
 *     sub_18039706C @ 0x18039706C (sub_18039706C.c)
 *     sub_180397D68 @ 0x180397D68 (sub_180397D68.c)
 *     sub_180398144 @ 0x180398144 (sub_180398144.c)
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 *     sub_1803A0CD4 @ 0x1803A0CD4 (sub_1803A0CD4.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 *     sub_18057E414 @ 0x18057E414 (sub_18057E414.c)
 *     sub_18059ECA4 @ 0x18059ECA4 (sub_18059ECA4.c)
 */

__int64 __fastcall sub_1803970B4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  __int64 *v6; // r15
  int v7; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  ULONG v10; // eax
  __int64 v11; // rdi
  void *v12; // rcx
  const unsigned __int16 *v13; // rdx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  int v16; // eax
  int v17; // ecx
  struct IDuiBehavior **v18; // rbx
  char *v19; // rax
  volatile signed __int32 *v20; // rcx
  int v21; // eax
  LPVOID pv; // [rsp+30h] [rbp-99h] BYREF
  LPVOID v24; // [rsp+38h] [rbp-91h] BYREF
  __int64 v25[2]; // [rsp+40h] [rbp-89h] BYREF
  GUID v26; // [rsp+50h] [rbp-79h] BYREF
  int v27; // [rsp+60h] [rbp-69h]
  __int128 v28; // [rsp+70h] [rbp-59h] BYREF
  int v29; // [rsp+80h] [rbp-49h]
  __int128 v30; // [rsp+84h] [rbp-45h]
  int v31; // [rsp+94h] [rbp-35h]
  __int128 v32; // [rsp+98h] [rbp-31h]
  int v33; // [rsp+A8h] [rbp-21h]
  GUID fmtid; // [rsp+ACh] [rbp-1Dh]
  int v35; // [rsp+BCh] [rbp-Dh]
  GUID v36; // [rsp+C0h] [rbp-9h]
  int v37; // [rsp+D0h] [rbp+7h]
  __int128 v38; // [rsp+D4h] [rbp+Bh]
  int v39; // [rsp+E4h] [rbp+1Bh]

  if ( !a2 )
    goto LABEL_27;
  v6 = (__int64 *)(a1 + 416);
  sub_180008184((__int64 *)(a1 + 416));
  v7 = (**a2)(a2, &stru_180612478, v6);
  if ( v7 >= 0 )
  {
    sub_1800F83FC(v25, a3);
    if ( !a3 )
    {
      v29 = 4;
      v28 = xmmword_18063B040;
      v31 = 11;
      v30 = xmmword_18063C8F0;
      v33 = 18;
      v35 = 10;
      v32 = xmmword_18063C818;
      v37 = 5;
      v39 = 2;
      fmtid = rpkey.fmtid;
      v36 = stru_1805F66C0.fmtid;
      v38 = xmmword_18063C860;
      v7 = sub_1800F8448((__int64)v25, a2, 8u, (__int64)&v28, 6u);
    }
    if ( v7 >= 0 )
    {
      v8 = StrToID(L"IconBackground");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v8);
      v27 = 4;
      v26 = (GUID)xmmword_18063B040;
      v10 = sub_180140BA4(0xAu);
      if ( (int)sub_1800F8744(v25, (__int128 *)&v26, v10, (ULONG *)&pv) >= 0 )
        v7 = DirectUI::Element::SetBackgroundColor(Descendent, (unsigned int)pv | 0xFF000000);
      if ( v7 >= 0 )
      {
        pv = 0LL;
        v26 = (GUID)xmmword_18063C8F0;
        v27 = 11;
        CoTaskMemFree(0LL);
        if ( (int)sub_1800F8508(v25, (__int128 *)&v26, (LARGE_INTEGER *)&pv) >= 0
          || (v26 = rpkey.fmtid,
              v27 = 10,
              CoTaskMemFree(pv),
              (int)sub_1800F8508(v25, (__int128 *)&v26, (LARGE_INTEGER *)&pv) >= 0)
          || (v11 = *v6,
              CoTaskMemFree(pv),
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, 0LL, &pv),
              v7 >= 0) )
        {
          v7 = sub_180548884(a1, L"DisplayName", pv, 0LL);
          if ( v7 >= 0 )
          {
            DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)pv);
            v24 = 0LL;
            v26 = (GUID)xmmword_18063C818;
            v27 = 18;
            CoTaskMemFree(0LL);
            if ( (int)sub_1800F8508(v25, (__int128 *)&v26, (LARGE_INTEGER *)&v24) >= 0 )
              sub_18059ECA4(a1, L"DisplayName", v24, 0LL, 0LL);
            CoTaskMemFree(v24);
            if ( (unsigned int)sub_18039706C((DirectUI::Element *)a1) == 8 )
            {
              v24 = 0LL;
              v26 = (GUID)xmmword_18063C860;
              v27 = 2;
              CoTaskMemFree(0LL);
              if ( (int)sub_1800F8508(v25, (__int128 *)&v26, (LARGE_INTEGER *)&v24) >= 0 )
                sub_180397D68(a1, v24);
              CoTaskMemFree(v24);
            }
            v12 = *(void **)(a1 + 432);
            v26 = stru_1805F66C0.fmtid;
            v27 = 5;
            CoTaskMemFree(v12);
            if ( (int)sub_1800F8508(v25, (__int128 *)&v26, (LARGE_INTEGER *)(a1 + 432)) < 0 )
              v13 = (const unsigned __int16 *)pv;
            else
              v13 = *(const unsigned __int16 **)(a1 + 432);
            DirectUI::Element::SetID((DirectUI::Element *)a1, v13);
          }
        }
        CoTaskMemFree(pv);
        if ( v7 >= 0 )
        {
          v14 = StrToID(L"Icon");
          v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
          v7 = sub_1803968DC((__int64)v15, &v24);
          if ( v7 >= 0 )
            v7 = sub_18057E414(v24, *v6);
        }
      }
    }
    sub_1800F83B0(v25);
    if ( v7 >= 0 )
    {
LABEL_27:
      v16 = sub_18039706C((DirectUI::Element *)a1);
      v17 = 3;
      v18 = (struct IDuiBehavior **)(a1 + 384);
      if ( v16 == 6 )
        v17 = 27;
      LODWORD(pv) = v17;
      v19 = (char *)sub_1803A0CD4(&v24, &pv);
      sub_180396CDC((volatile signed __int32 **)(a1 + 384), v19);
      v20 = (volatile signed __int32 *)v24;
      if ( v24 )
      {
        v24 = 0LL;
        sub_1801F4F00(v20);
      }
      if ( *v18 )
      {
        *((_BYTE *)*v18 + 28) = 1;
        v7 = DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *v18);
        if ( v7 >= 0 )
        {
          v7 = sub_18039822C(a1);
          if ( v7 >= 0 )
          {
            v21 = sub_18039706C((DirectUI::Element *)a1);
            if ( v21 >= 0 && (v21 <= 1 || v21 == 8) )
              v7 = sub_180398144(a1);
            if ( v7 >= 0 )
              *(_BYTE *)(a1 + 448) = 1;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v7;
}
