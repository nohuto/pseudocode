/*
 * XREFs of sub_1800D8DD0 @ 0x1800D8DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800BFD00 @ 0x1800BFD00 (sub_1800BFD00.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CB920 @ 0x1800CB920 (sub_1800CB920.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D8120 @ 0x1800D8120 (sub_1800D8120.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D8DD0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // r13
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(_QWORD, __int64, __int64); // rsi
  int v24; // eax
  void (__fastcall *v25)(_QWORD, __int64); // rdi
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, __int64, _DWORD *); // rsi
  int v31; // eax
  __int64 v32; // r15
  int v33; // eax
  __int64 v34; // r15
  int v35; // eax
  __int64 v36; // rbx
  RTL_SRWLOCK *v37; // rdi
  __int64 (__fastcall *v38)(RTL_SRWLOCK *, __int64, _DWORD *); // rsi
  int v39; // eax
  __int64 v40; // rdi
  __int64 (__fastcall *v41)(RTL_SRWLOCK *, __int64, _DWORD *); // rsi
  int v42; // eax
  __int64 v44; // r9
  __int64 v45; // rdx
  void *retaddr; // [rsp+68h] [rbp+38h]
  RTL_SRWLOCK *v47; // [rsp+70h] [rbp+40h] BYREF
  __int64 v48; // [rsp+78h] [rbp+48h] BYREF

  v48 = 0LL;
  v2 = a1 + 256;
  v47 = 0LL;
  sub_1800FCF00(a1 + 256);
  v5 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6B28,
         &stru_1805F6B28,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v44 = (unsigned int)v5;
    v45 = 308LL;
    goto LABEL_83;
  }
  sub_1800CA7D0((__int64 *)(a1 + 264));
  v7 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F7360,
         &stru_1805F7360,
         a1 + 264);
  v6 = v7;
  if ( v7 < 0 )
  {
    v44 = (unsigned int)v7;
    v45 = 309LL;
    goto LABEL_83;
  }
  sub_1800CA7D0((__int64 *)(a1 + 272));
  v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5278,
         &stru_1805F5278,
         a1 + 272);
  v6 = v8;
  if ( v8 < 0 )
  {
    v44 = (unsigned int)v8;
    v45 = 310LL;
    goto LABEL_83;
  }
  sub_1800CA7D0((__int64 *)(a1 + 280));
  v9 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5658,
         &stru_1805F5658,
         a1 + 280);
  v6 = v9;
  if ( v9 < 0 )
  {
    v44 = (unsigned int)v9;
    v45 = 311LL;
    goto LABEL_83;
  }
  sub_1800CA7D0((__int64 *)(a1 + 288));
  v10 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_18060B358,
          &stru_18060B368,
          a1 + 288);
  v6 = v10;
  if ( v10 < 0 )
  {
    v44 = (unsigned int)v10;
    v45 = 312LL;
    goto LABEL_83;
  }
  sub_1800FC200(a1 + 296);
  v11 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_1806018F0,
          &stru_1805F7570,
          a1 + 296);
  v6 = v11;
  if ( v11 < 0 )
  {
    v44 = (unsigned int)v11;
    v45 = 313LL;
    goto LABEL_83;
  }
  sub_1800CE624((__int64 *)(a1 + 304));
  v12 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &unk_1805F5288,
          &unk_1805F5288,
          a1 + 304);
  v6 = v12;
  if ( v12 < 0 )
  {
    v44 = (unsigned int)v12;
    v45 = 314LL;
    goto LABEL_83;
  }
  sub_1800CA7D0((__int64 *)(a1 + 312));
  v13 = (*(__int64 (__fastcall **)(__int64, const GUID *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_1805F16B8,
          &unk_180608798,
          a1 + 312);
  v6 = v13;
  if ( v13 < 0 )
  {
    v44 = (unsigned int)v13;
    v45 = 315LL;
    goto LABEL_83;
  }
  sub_1800CA7D0(&v48);
  v14 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
          a2,
          &guidService,
          &riid,
          &v48);
  v6 = v14;
  if ( v14 < 0 )
  {
    v44 = (unsigned int)v14;
    v45 = 316LL;
    goto LABEL_83;
  }
  sub_180008184((__int64 *)(a1 + 320));
  v15 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_1805F4880,
          &stru_1805F4890,
          a1 + 320);
  v6 = v15;
  if ( v15 < 0 )
  {
    v44 = (unsigned int)v15;
    v45 = 317LL;
    goto LABEL_83;
  }
  sub_1801435A4(a1 + 328);
  v16 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_180602B10,
          &stru_1805EF4C0,
          a1 + 328);
  v6 = v16;
  if ( v16 < 0 )
  {
    v44 = (unsigned int)v16;
    v45 = 318LL;
    goto LABEL_83;
  }
  sub_1800CA7D0((__int64 *)&v47);
  v17 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_1805FFF40,
          &stru_1805EED20,
          &v47);
  v6 = v17;
  if ( v17 < 0 )
  {
    v44 = (unsigned int)v17;
    v45 = 319LL;
    goto LABEL_83;
  }
  sub_1800CA7D0((__int64 *)(a1 + 336));
  v18 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_1805F6A48,
          &stru_1805F6A48,
          a1 + 336);
  v6 = v18;
  if ( v18 < 0 )
  {
    v44 = (unsigned int)v18;
    v45 = 320LL;
    goto LABEL_83;
  }
  if ( a1 == 16 )
    v19 = 0LL;
  else
    v19 = a1 + 80;
  v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 264) + 24LL))(
          *(_QWORD *)(a1 + 264),
          v19,
          a1 + 376);
  v6 = v20;
  if ( v20 < 0 )
  {
    v44 = (unsigned int)v20;
    v45 = 322LL;
    goto LABEL_83;
  }
  if ( a1 == 16 )
    v21 = 0LL;
  else
    v21 = a1 + 88;
  v22 = *(_QWORD *)(a1 + 272);
  v23 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v22 + 72LL);
  if ( v23 == sub_1801119B0 )
    v24 = sub_1801119B0(v22, v21, a1 + 380);
  else
    v24 = v23(*(_QWORD *)(a1 + 272), v21, a1 + 380);
  v6 = v24;
  if ( v24 < 0 )
  {
    v45 = 324LL;
    goto LABEL_82;
  }
  v25 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 272) + 24LL);
  if ( (char *)v25 == (char *)sub_180111B70 )
    sub_180111B70(*(_QWORD *)(a1 + 272), a1 + 164);
  else
    v25(*(_QWORD *)(a1 + 272), a1 + 164);
  if ( (unsigned __int8)sub_180141B5C(
                          v26,
                          (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TransitionCoordinator",
                          (unsigned int)L"CoordinateStartAppLaunch",
                          1,
                          (__int64)&unk_1807606DC) )
  {
    sub_1800CE624((__int64 *)(a1 + 352));
    v27 = (*(__int64 (__fastcall **)(__int64, __int128 *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
            a2,
            &xmmword_180602588,
            &unk_180602B00,
            a1 + 352);
    v6 = v27;
    if ( v27 >= 0 )
    {
      if ( a1 == 16 )
        v28 = 0LL;
      else
        v28 = a1 + 144;
      v29 = *(_QWORD *)(a1 + 352);
      v30 = *(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v29 + 24LL);
      if ( v30 == sub_1800D8120 )
        v31 = sub_1800D8120(v29, v28, (_DWORD *)(a1 + 400));
      else
        v31 = v30(v29, v28, (_DWORD *)(a1 + 400));
      v6 = v31;
      if ( v31 >= 0 )
        goto LABEL_31;
      v45 = 330LL;
LABEL_82:
      v44 = v6;
      goto LABEL_83;
    }
    v44 = (unsigned int)v27;
    v45 = 329LL;
LABEL_83:
    sub_1800E45D0(retaddr, v45, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v44);
    goto LABEL_48;
  }
LABEL_31:
  if ( a1 == 16 )
    v32 = 0LL;
  else
    v32 = a1 + 96;
  v33 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v48 + 24LL))(v48, v32, a1 + 384);
  v6 = v33;
  if ( v33 < 0 )
  {
    v44 = (unsigned int)v33;
    v45 = 333LL;
    goto LABEL_83;
  }
  if ( a1 == 16 )
    v34 = 0LL;
  else
    v34 = a1 + 112;
  v35 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, __int64, __int64))(**(_QWORD **)(a1 + 320) + 24LL))(
          *(_QWORD *)(a1 + 320),
          &unk_180608958,
          1LL,
          v34,
          a1 + 388);
  v6 = v35;
  if ( v35 < 0 )
  {
    v44 = (unsigned int)v35;
    v45 = 339LL;
    goto LABEL_83;
  }
  if ( a1 == 16 )
    v36 = 0LL;
  else
    v36 = a1 + 120;
  v37 = *(RTL_SRWLOCK **)(a1 + 328);
  v38 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)v37->Ptr + 4);
  if ( v38 == sub_1800CB920 )
    v39 = sub_1800CB920(v37, v36, (_DWORD *)(a1 + 392));
  else
    v39 = v38(*(RTL_SRWLOCK **)(a1 + 328), v36, (_DWORD *)(a1 + 392));
  v6 = v39;
  if ( v39 < 0 )
  {
    v45 = 340LL;
    goto LABEL_82;
  }
  if ( a1 == 16 )
    v40 = 0LL;
  else
    v40 = a1 + 128;
  v41 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)v47->Ptr + 3);
  if ( v41 == sub_1800BFD00 )
    v42 = sub_1800BFD00(v47, v40, (_DWORD *)(a1 + 396));
  else
    v42 = v41(v47, v40, (_DWORD *)(a1 + 396));
  v6 = v42;
  if ( v42 < 0 )
  {
    v45 = 341LL;
    goto LABEL_82;
  }
  v6 = 0;
LABEL_48:
  sub_1800CA7D0((__int64 *)&v47);
  sub_1800CA7D0(&v48);
  return v6;
}
