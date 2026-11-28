/*
 * XREFs of sub_1800AF510 @ 0x1800AF510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_180059390 @ 0x180059390 (sub_180059390.c)
 *     sub_1800AFAE0 @ 0x1800AFAE0 (sub_1800AFAE0.c)
 *     sub_1800AFB80 @ 0x1800AFB80 (sub_1800AFB80.c)
 *     sub_1800D4E10 @ 0x1800D4E10 (sub_1800D4E10.c)
 *     sub_1800D4E50 @ 0x1800D4E50 (sub_1800D4E50.c)
 *     sub_1800FC250 @ 0x1800FC250 (sub_1800FC250.c)
 *     sub_1800FC290 @ 0x1800FC290 (sub_1800FC290.c)
 *     sub_180125DC0 @ 0x180125DC0 (sub_180125DC0.c)
 *     sub_180125E00 @ 0x180125E00 (sub_180125E00.c)
 *     sub_180126660 @ 0x180126660 (sub_180126660.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1800AF510(__int64 a1, GUID *a2, const IID *a3, void **a4)
{
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rsi
  __int64 (__fastcall *v10)(); // rbp
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, const IID *, void **); // rbx
  __int64 (__fastcall *v15)(_QWORD, const IID *, void **); // rdi
  int v16; // eax
  int v17; // esi
  __int64 (__fastcall *v18)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)); // rdi
  HRESULT result; // eax
  __int64 (__fastcall *v20)(); // rbx

  v4 = (_QWORD *)(a1 - 8);
  v5 = 0LL;
  v10 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 - 8) + 72LL);
  if ( v10 == sub_1800AF8C0 )
  {
    *a4 = 0LL;
  }
  else
  {
    if ( (char *)v10 == (char *)sub_180059390 )
    {
      result = sub_180059390((__int64)v4, a2, (__int64)a3, a4);
    }
    else if ( (char *)v10 == (char *)sub_18004B170 )
    {
      result = sub_18004B170((__int64)v4, a2, (__int64)a3, a4);
    }
    else
    {
      result = ((__int64 (__fastcall *)(_QWORD *, GUID *, const IID *, void **))v10)(v4, a2, a3, a4);
    }
    if ( result >= 0 )
      return result;
  }
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 )
  {
    v12 = (_QWORD *)v4[2];
    while ( 1 )
    {
      v13 = *(_QWORD *)&a2->Data1 - *v12;
      if ( *(_QWORD *)&a2->Data1 == *v12 )
        v13 = *(_QWORD *)a2->Data4 - v12[1];
      if ( !v13 )
        break;
      ++v5;
      v12 += 4;
      if ( v5 >= v11 )
        goto LABEL_25;
    }
    v14 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(32 * v5 + *(_QWORD *)(a1 + 8) + 16);
    if ( v14 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)))(*v14)[1])(v14);
    }
    else if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
      v14 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))v4;
    }
    v15 = **v14;
    if ( (char *)v15 == (char *)sub_1800AFAE0 )
    {
      v16 = sub_1800AFAE0(v14, a3, a4);
    }
    else if ( (char *)v15 == (char *)sub_1800FC290 )
    {
      v16 = sub_1800FC290(v14, a3, a4);
    }
    else if ( (char *)v15 == (char *)sub_180125E00 )
    {
      v16 = sub_180125E00(v14, a3, a4);
    }
    else if ( (char *)v15 == (char *)sub_1800D4E50 )
    {
      v16 = sub_1800D4E50(v14, a3, a4);
    }
    else if ( (char *)v15 == (char *)sub_180126660 )
    {
      v16 = sub_180126660(v14, a3, a4);
    }
    else
    {
      v16 = v15(v14, a3, a4);
    }
    v17 = v16;
    v18 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)))(*v14)[2];
    if ( (char *)v18 == (char *)sub_1800AFB80 )
    {
      sub_1800AFB80(v14);
      return v17;
    }
    if ( (char *)v18 == (char *)sub_1800FC250 )
    {
      sub_1800FC250(v14);
      return v17;
    }
    if ( (char *)v18 == (char *)sub_180125DC0 )
      goto LABEL_38;
    if ( (char *)v18 == (char *)sub_1800D4E10 )
    {
      sub_1800D4E10(v14);
      return v17;
    }
    if ( (char *)v18 == (char *)sub_180125DC0 )
    {
LABEL_38:
      sub_180125DC0(v14);
      return v17;
    }
    v18(v14);
    return v17;
  }
  else
  {
LABEL_25:
    v20 = *(__int64 (__fastcall **)())(*v4 + 96LL);
    if ( v20 == sub_180112B20 )
      return IUnknown_QueryService((IUnknown *)*(v4 - 1), a2, a3, a4);
    else
      return ((__int64 (__fastcall *)(_QWORD *, GUID *, const IID *, void **))v20)(v4, a2, a3, a4);
  }
}
