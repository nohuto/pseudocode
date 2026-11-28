/*
 * XREFs of sub_1800BA798 @ 0x1800BA798
 * Callers:
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1801DED7C @ 0x1801DED7C (sub_1801DED7C.c)
 *     sub_1803EAAE0 @ 0x1803EAAE0 (sub_1803EAAE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800BA1A0 @ 0x1800BA1A0 (sub_1800BA1A0.c)
 *     sub_1800BC75C @ 0x1800BC75C (sub_1800BC75C.c)
 *     sub_1800C02B0 @ 0x1800C02B0 (sub_1800C02B0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800BA798(_QWORD *a1, __int64 (__fastcall ***a2)(__int64, void *, __int64 *))
{
  __int64 (__fastcall **v2)(__int64, void *, __int64 *); // rax
  bool v5; // si
  int v6; // r15d
  _QWORD *(__fastcall *v7)(__int64, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(_QWORD, __int64, __int64 *); // rdi
  int v10; // eax
  _WORD *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v15; // rdi
  const WCHAR *v16; // rdi
  LPCWSTR *v17; // rax
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF
  __int64 v19; // [rsp+80h] [rbp+50h] BYREF
  __int64 v20; // [rsp+88h] [rbp+58h] BYREF

  v2 = *a2;
  v19 = 0LL;
  v5 = 0;
  if ( (char *)*v2 == (char *)sub_1800BC6A0 )
  {
    v19 = 0LL;
    v6 = sub_1800BC75C(a2 + 8, &unk_1805FE4A8, &v19);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
  }
  else
  {
    v6 = (*v2)((__int64)a2, &unk_1805FE4A8, &v19);
  }
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL);
    if ( v7 == sub_1800BA1A0 )
      sub_1800BA1A0(v19, &v20);
    else
      v7(v19, &v20);
    v5 = 1;
    if ( a1[24] )
    {
      v15 = v20;
      v18 = 0LL;
      sub_180008184(&v18);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v18) >= 0 )
        v5 = (unsigned int)sub_1800C113C(v18, a1[24]) != 0;
      sub_180008184(&v18);
      if ( !v5 )
        goto LABEL_15;
    }
    v8 = a1[25];
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)v8 + 24LL);
      if ( (char *)v9 == (char *)sub_1800C02B0 )
        v10 = sub_1800C02B0(a1[25], v20, &v18);
      else
        v10 = v9(a1[25], v20, &v18);
      if ( v10 >= 0 && (_DWORD)v18 )
      {
        v5 = 1;
        goto LABEL_14;
      }
      v5 = 0;
    }
    if ( !v5 )
    {
LABEL_15:
      v12 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      goto LABEL_17;
    }
LABEL_14:
    v11 = (_WORD *)a1[27];
    if ( v11 && *v11 )
    {
      v16 = (const WCHAR *)a1[27];
      v17 = (LPCWSTR *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, void *, __int64 *)))(*a2)[3])(a2);
      v5 = FindStringOrdinal(0x400000u, *v17, -1, v16, -1, 1) >= 0;
    }
    goto LABEL_15;
  }
LABEL_17:
  v13 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v5;
}
