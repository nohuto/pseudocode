/*
 * XREFs of sub_18047C830 @ 0x18047C830
 * Callers:
 *     sub_180485F50 @ 0x180485F50 (sub_180485F50.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 *     sub_180483374 @ 0x180483374 (sub_180483374.c)
 *     sub_180484964 @ 0x180484964 (sub_180484964.c)
 *     sub_18054BB88 @ 0x18054BB88 (sub_18054BB88.c)
 *     sub_18055EF88 @ 0x18055EF88 (sub_18055EF88.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_18047C830(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rdi
  int v19; // eax
  HRESULT v20; // eax
  HRESULT v21; // eax
  int v22; // edx
  int v23; // r8d
  int v24; // r9d
  int v25; // eax
  int v26; // edx
  __int64 v27; // rdi
  int v28; // edx
  int v29; // r8d
  int v30; // r9d
  int v31; // eax
  int v32; // edx
  int v33; // eax
  IUnknown *punk; // [rsp+30h] [rbp-50h] BYREF
  __int64 v36; // [rsp+38h] [rbp-48h] BYREF
  void *v37; // [rsp+40h] [rbp-40h] BYREF
  __int64 v38; // [rsp+48h] [rbp-38h] BYREF
  void *ppv; // [rsp+50h] [rbp-30h] BYREF
  __int64 v40; // [rsp+58h] [rbp-28h] BYREF
  PCWSTR pszName; // [rsp+60h] [rbp-20h] BYREF
  __int64 v42; // [rsp+68h] [rbp-18h]
  __int64 v43; // [rsp+70h] [rbp-10h]
  __int64 v44; // [rsp+78h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v46; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v47; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v48; // [rsp+C8h] [rbp+48h] BYREF

  v44 = -2LL;
  v46 = *(_QWORD *)(a1 + 392);
  sub_180007414(&v46);
  v4 = 0;
  if ( v46
    || (v5 = *(_QWORD *)(a1 + 1432),
        sub_180008184(&v46),
        (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 160LL))(v5, &v46) >= 0) )
  {
    v36 = 0LL;
    sub_180008184(&v36);
    v6 = sub_18055EF88(0LL, 18LL, &v36);
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0((int)retaddr, 839, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v6);
      v4 = v7;
LABEL_45:
      sub_180008184(&v36);
      goto LABEL_46;
    }
    v48 = 0LL;
    v8 = v46;
    sub_1800CE624(&v48);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, void *, void *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           v36,
           &unk_1806A9790,
           &unk_180620130,
           &v48);
    v47 = 0LL;
    if ( v9 < 0 )
    {
      v10 = v46;
      sub_180008184(&v47);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v47);
      v12 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0((int)retaddr, 846, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v11);
LABEL_41:
        sub_180008184(&v47);
        v4 = v12;
LABEL_44:
        sub_1800CE624(&v48);
        goto LABEL_45;
      }
      v40 = 0LL;
      v13 = sub_1803847E8(&v46, &v40);
      v12 = v13;
      if ( v13 < 0 )
      {
        sub_1800E45D0((int)retaddr, 849, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v13);
LABEL_35:
        sub_180008184(&v40);
        goto LABEL_41;
      }
      pszName = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v14 = v40;
      sub_1800C57DC((__int64)&pszName);
      v42 = -1LL;
      v43 = -1LL;
      v15 = (*(__int64 (__fastcall **)(__int64, void *, PCWSTR *))(*(_QWORD *)v14 + 136LL))(
              v14,
              &unk_18061F050,
              &pszName);
      v12 = v15;
      if ( v15 < 0 )
      {
        v17 = 851;
LABEL_33:
        sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v15);
        goto LABEL_34;
      }
      v15 = sub_180484964(v16, v47, pszName);
      v12 = v15;
      if ( v15 < 0 )
      {
        if ( v15 != -2147286960 )
        {
          v17 = 874;
          goto LABEL_33;
        }
        v27 = v46;
        sub_1800CE624(&v48);
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, void *, void *, __int64 *))(*(_QWORD *)v27 + 24LL))(
                v27,
                v36,
                &unk_1806A9790,
                &unk_180620130,
                &v48);
        v12 = v15;
        if ( v15 < 0 )
        {
          v17 = 870;
          goto LABEL_33;
        }
      }
      else
      {
        punk = 0LL;
        v18 = v47;
        sub_180008184((__int64 *)&punk);
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, IUnknown **))(*(_QWORD *)v18 + 24LL))(
                v18,
                0LL,
                &unk_1806A97B0,
                &stru_1806213E0,
                &punk);
        v12 = v19;
        if ( v19 < 0 )
        {
          sub_1800E45D0((int)retaddr, 858, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v19);
LABEL_26:
          sub_180008184((__int64 *)&punk);
LABEL_34:
          sub_1800C57DC((__int64)&pszName);
          goto LABEL_35;
        }
        ppv = 0LL;
        sub_180008184((__int64 *)&ppv);
        v20 = SHGetItemFromObject(punk, &stru_1805F5EB8, &ppv);
        v12 = v20;
        if ( v20 < 0 )
        {
          sub_1800E45D0((int)retaddr, 860, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v20);
LABEL_25:
          sub_180008184((__int64 *)&ppv);
          goto LABEL_26;
        }
        v37 = 0LL;
        sub_180008184((__int64 *)&v37);
        v21 = SHCreateItemFromRelativeName((IShellItem *)ppv, pszName, 0LL, &stru_1805F5EB8, &v37);
        v12 = v21;
        if ( v21 < 0 )
        {
          sub_1800E45D0((int)retaddr, 862, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v21);
LABEL_24:
          sub_180008184((__int64 *)&v37);
          goto LABEL_25;
        }
        v38 = 0LL;
        sub_180008184(&v38);
        v25 = sub_18054BB88((_DWORD)v37, v22, v23, v24, (__int64)&v38);
        v12 = v25;
        if ( v25 < 0 )
        {
          v26 = 864;
LABEL_23:
          sub_1800E45D0((int)retaddr, v26, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v25);
          sub_180008184(&v38);
          goto LABEL_24;
        }
        v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v38);
        v12 = v25;
        if ( v25 < 0 )
        {
          v26 = 865;
          goto LABEL_23;
        }
        sub_180008184(&v38);
        sub_180008184((__int64 *)&v37);
        sub_180008184((__int64 *)&ppv);
        sub_180008184((__int64 *)&punk);
      }
      sub_1800C57DC((__int64)&pszName);
      sub_180008184(&v40);
LABEL_42:
      sub_180008184(&v47);
      sub_1800CE624(&v48);
      v33 = sub_180483374(a1, v46);
      if ( v33 < 0 )
        sub_180145174((int)retaddr, 887, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v33);
      goto LABEL_44;
    }
    sub_180008184(&v47);
    v31 = sub_18054BB88(v46, v28, v29, v30, (__int64)&v47);
    v12 = v31;
    if ( v31 >= 0 )
    {
      v31 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v47);
      v12 = v31;
      if ( v31 >= 0 )
        goto LABEL_42;
      v32 = 882;
    }
    else
    {
      v32 = 881;
    }
    sub_1800E45D0((int)retaddr, v32, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v31);
    goto LABEL_41;
  }
LABEL_46:
  sub_180008184(&v46);
  return v4;
}
