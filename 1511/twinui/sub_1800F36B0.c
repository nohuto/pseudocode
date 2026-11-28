/*
 * XREFs of sub_1800F36B0 @ 0x1800F36B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800BFD00 @ 0x1800BFD00 (sub_1800BFD00.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 *     sub_1800F6AF0 @ 0x1800F6AF0 (sub_1800F6AF0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18012A9F0 @ 0x18012A9F0 (sub_18012A9F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F36B0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  _QWORD *v7; // r13
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // r12
  int v15; // eax
  int v16; // eax
  IUnknown **v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(_QWORD, __int64); // rsi
  int v21; // eax
  __int64 v22; // rbx
  RTL_SRWLOCK *v23; // rdi
  __int64 (__fastcall *v24)(RTL_SRWLOCK *, __int64, _DWORD *); // rsi
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // rdi
  __int64 (__fastcall *v28)(_QWORD, __int64, __int64); // rsi
  int v29; // eax
  __int64 v30; // rbx
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(_QWORD, __int64, __int64); // rsi
  int v33; // eax
  int v35; // r9d
  int v36; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+38h]
  __int64 v38; // [rsp+68h] [rbp+48h] BYREF
  __int64 v39; // [rsp+70h] [rbp+50h] BYREF

  v39 = 0LL;
  v38 = 0LL;
  sub_180008184(&v39);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_18060F608,
         &unk_1806087A8,
         &v39);
  v5 = v4;
  if ( v4 < 0 )
  {
    v35 = v4;
    v36 = 743;
LABEL_61:
    sub_1800E45D0((int)retaddr, v36, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v35);
    goto LABEL_36;
  }
  sub_180008184(&v38);
  v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6A78,
         &stru_1805F6A88,
         &v38);
  v5 = v6;
  if ( v6 < 0 )
  {
    v35 = v6;
    v36 = 744;
    goto LABEL_61;
  }
  v7 = (_QWORD *)(a1 + 248);
  sub_1800CE624((__int64 *)(a1 + 248));
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &xmmword_1806126B0,
         &unk_18060B060,
         a1 + 248);
  v5 = v8;
  if ( v8 < 0 )
  {
    v35 = v8;
    v36 = 745;
    goto LABEL_61;
  }
  sub_180008184((__int64 *)(a1 + 440));
  v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F34D8,
         &stru_1805F34E8,
         a1 + 440);
  v5 = v9;
  if ( v9 < 0 )
  {
    v35 = v9;
    v36 = 746;
    goto LABEL_61;
  }
  sub_1800CA7D0((__int64 *)(a1 + 448));
  v10 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_18060A7F0,
          &stru_18060B0D0,
          a1 + 448);
  v5 = v10;
  if ( v10 < 0 )
  {
    v35 = v10;
    v36 = 747;
    goto LABEL_61;
  }
  sub_1800CE624((__int64 *)(a1 + 456));
  v11 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_1805F6A48,
          &stru_1805F6F48,
          a1 + 456);
  v5 = v11;
  if ( v11 < 0 )
  {
    v35 = v11;
    v36 = 748;
    goto LABEL_61;
  }
  sub_1800CA7D0((__int64 *)(a1 + 464));
  v12 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_180610B48,
          &stru_180602DA0,
          a1 + 464);
  v5 = v12;
  if ( v12 < 0 )
  {
    v35 = v12;
    v36 = 749;
    goto LABEL_61;
  }
  sub_1800CA7D0((__int64 *)(a1 + 488));
  v13 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_1805F5278,
          &stru_1805F5278,
          a1 + 488);
  v5 = v13;
  if ( v13 < 0 )
  {
    v35 = v13;
    v36 = 750;
    goto LABEL_61;
  }
  if ( a1 == 16 )
    v14 = 0LL;
  else
    v14 = a1 + 56;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v39 + 24LL))(v39, v14, a1 + 128);
  v5 = v15;
  if ( v15 < 0 )
  {
    v35 = v15;
    v36 = 752;
    goto LABEL_61;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 72LL))(v38, a1 + 180);
  v5 = v16;
  if ( v16 < 0 )
  {
    v35 = v16;
    v36 = 753;
    goto LABEL_61;
  }
  v17 = (IUnknown **)(a1 + 256);
  v18 = 9LL;
  do
  {
    IUnknown_SetSite(*v17++, (IUnknown *)(a1 - 16));
    --v18;
  }
  while ( v18 );
  if ( a1 == 16 )
    v19 = 0LL;
  else
    v19 = a1 + 96;
  v20 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 24LL);
  if ( v20 == sub_18012A9F0 )
    v21 = sub_18012A9F0(*v7, v19);
  else
    v21 = v20(*v7, v19);
  v5 = v21;
  if ( v21 < 0 )
  {
    v36 = 761;
LABEL_60:
    v35 = v5;
    goto LABEL_61;
  }
  sub_1800F3C90(a1 - 16, 0LL);
  if ( a1 == 16 )
    v22 = 0LL;
  else
    v22 = a1 + 72;
  v23 = *(RTL_SRWLOCK **)(a1 + 456);
  v24 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)v23->Ptr + 3);
  if ( v24 == sub_1800BFD00 )
    v25 = sub_1800BFD00(v23, v22, (_DWORD *)(a1 + 140));
  else
    v25 = v24(*(RTL_SRWLOCK **)(a1 + 456), v22, (_DWORD *)(a1 + 140));
  v5 = v25;
  if ( v25 < 0 )
  {
    v36 = 765;
    goto LABEL_60;
  }
  if ( a1 == 16 )
    v26 = 0LL;
  else
    v26 = a1 + 80;
  v27 = *(_QWORD *)(a1 + 464);
  v28 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v27 + 24LL);
  if ( v28 == sub_1800F6AF0 )
    v29 = sub_1800F6AF0(v27, v26, a1 + 144);
  else
    v29 = v28(*(_QWORD *)(a1 + 464), v26, a1 + 144);
  v5 = v29;
  if ( v29 < 0 )
  {
    v36 = 766;
    goto LABEL_60;
  }
  if ( a1 == 16 )
    v30 = 0LL;
  else
    v30 = a1 + 112;
  v31 = *(_QWORD *)(a1 + 488);
  v32 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v31 + 72LL);
  if ( v32 == sub_1801119B0 )
    v33 = sub_1801119B0(v31, v30, a1 + 148);
  else
    v33 = v32(*(_QWORD *)(a1 + 488), v30, a1 + 148);
  v5 = v33;
  if ( v33 < 0 )
  {
    v36 = 767;
    goto LABEL_60;
  }
  v5 = 0;
LABEL_36:
  sub_180008184(&v38);
  sub_180008184(&v39);
  return v5;
}
