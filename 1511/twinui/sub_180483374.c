/*
 * XREFs of sub_180483374 @ 0x180483374
 * Callers:
 *     sub_18047C830 @ 0x18047C830 (sub_18047C830.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EEA90 @ 0x1801EEA90 (sub_1801EEA90.c)
 *     sub_18047913C @ 0x18047913C (sub_18047913C.c)
 *     sub_1804794C8 @ 0x1804794C8 (sub_1804794C8.c)
 *     sub_180479A50 @ 0x180479A50 (sub_180479A50.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180483374(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // edx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  int v15; // eax
  GUID fmtid; // [rsp+28h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-39h]
  __int64 v19; // [rsp+48h] [rbp-29h] BYREF
  PWSTR *v20; // [rsp+50h] [rbp-21h] BYREF
  __int64 v21; // [rsp+58h] [rbp-19h] BYREF
  __int64 v22; // [rsp+60h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v24[2]; // [rsp+80h] [rbp+Fh] BYREF
  char v25; // [rsp+90h] [rbp+1Fh]
  __int64 v26; // [rsp+98h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]
  ULONG v28; // [rsp+D8h] [rbp+67h] BYREF
  int v29; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v30; // [rsp+F0h] [rbp+7Fh] BYREF

  v26 = -2LL;
  v21 = 0LL;
  v4 = sub_18047913C(a1 + 179, &v21);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    v6 = v21;
    sub_1800CA7D0(&v19);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 240LL))(v6, &v19);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 932, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_41:
      sub_1800CA7D0(&v19);
      goto LABEL_42;
    }
    v22 = v19;
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    fmtid = key.fmtid;
    LODWORD(v18) = 34;
    v8 = sub_1804794C8(&v22, (__int64)&fmtid, &v20, &v28);
    v5 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 937, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v8);
LABEL_40:
      sub_18004DAB0(&v22);
      goto LABEL_41;
    }
    *(_QWORD *)&fmtid.Data1 = &v20;
    *(_QWORD *)fmtid.Data4 = &v28;
    sub_18004AF84((__int64)v24, (__int128 *)&fmtid);
    if ( v28 )
    {
      fmtid = (GUID)0LL;
      v18 = 0LL;
      sub_1800C57DC((__int64)&fmtid);
      *(_QWORD *)fmtid.Data4 = -1LL;
      v18 = -1LL;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &fmtid);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 948;
LABEL_34:
        sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v9);
        goto LABEL_35;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 48LL))(a2, 0x2000LL, &v29);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 950;
        goto LABEL_34;
      }
      if ( **v20 )
      {
        pvar.vt = 0;
        if ( (v29 & 0x2000) != 0 )
        {
          v30 = 0LL;
          sub_180008184(&v30);
          v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a2)(a2, &stru_180612478, &v30);
          v5 = v11;
          if ( v11 < 0 )
          {
            sub_1800E45D0((int)retaddr, 960, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v11);
LABEL_22:
            sub_180008184(&v30);
LABEL_29:
            PropVariantClear(&pvar);
LABEL_35:
            sub_1800C57DC((__int64)&fmtid);
            goto LABEL_38;
          }
          v12 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v30 + 104LL))(
                  v30,
                  &key,
                  &pvar);
          if ( v12 < 0 )
            sub_180145174((int)retaddr, 961, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v12);
          v13 = EfsClientDecryptFile(*(_QWORD *)&fmtid.Data1, 0LL);
          if ( v13 )
          {
            v5 = sub_1801EEA90((int)retaddr, 962, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v13);
            goto LABEL_22;
          }
          sub_180008184(&v30);
        }
        v14 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*a1 + 232LL))(a1, a2, *v20);
        if ( v14 < 0 )
        {
          sub_180145174((int)retaddr, 964, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v14);
          if ( pvar.lVal )
          {
            if ( **pvar.cabstr.pElems )
            {
              v15 = (*(__int64 (__fastcall **)(_QWORD *, __int64, BSTR))(*a1 + 232LL))(a1, a2, *pvar.cabstr.pElems);
              v5 = v15;
              if ( v15 < 0 )
              {
                sub_1800E45D0((int)retaddr, 969, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v15);
                goto LABEL_29;
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      else if ( (v29 & 0x2000) != 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*a1 + 232LL))(a1, a2, 0LL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 978;
          goto LABEL_34;
        }
      }
      sub_1800C57DC((__int64)&fmtid);
    }
    v5 = 0;
LABEL_38:
    if ( v25 )
    {
      v25 = 0;
      sub_180479A50(*(LPVOID **)v24[0], *(unsigned int *)v24[1]);
    }
    goto LABEL_40;
  }
  sub_1800E45D0((int)retaddr, 929, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
LABEL_42:
  sub_180008184(&v21);
  return v5;
}
