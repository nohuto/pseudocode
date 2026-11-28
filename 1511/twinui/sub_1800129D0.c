/*
 * XREFs of sub_1800129D0 @ 0x1800129D0
 * Callers:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_180014350 @ 0x180014350 (sub_180014350.c)
 *     __multtenpow12_1 @ 0x18059AD5C (__multtenpow12_1.c)
 * Callees:
 *     sub_180012E98 @ 0x180012E98 (sub_180012E98.c)
 *     sub_180013850 @ 0x180013850 (sub_180013850.c)
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800129D0(__int64 a1)
{
  unsigned __int64 v2; // r13
  int v3; // esi
  unsigned __int64 v4; // r15
  __int64 v5; // rbx
  unsigned __int64 v6; // r12
  unsigned int v7; // edi
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r15
  void (__fastcall *v11)(__int64, _QWORD, __int128 *); // r12
  __int64 (__fastcall *v12)(_QWORD); // r15
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdi
  void (__fastcall *v16)(__int64, __int64, __int128 *); // r15
  __int64 (__fastcall *v17)(_QWORD); // r15
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rbx
  void (__fastcall *v21)(__int64, _QWORD, __int128 *); // rdi
  void (__fastcall *v23)(_QWORD, _QWORD, _QWORD *); // r15
  __int64 v24; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v25[8]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v26; // [rsp+30h] [rbp-40h] BYREF
  __int128 v27; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v28[2]; // [rsp+50h] [rbp-20h] BYREF

  sub_1800D4648(a1 + 16, v25);
  v2 = *(_QWORD *)(a1 + 72);
  v3 = 0;
  if ( !v2 )
    goto LABEL_8;
  v4 = 1LL;
  v5 = 0LL;
  *(_QWORD *)&v26 = 1LL;
  *(_QWORD *)&v27 = 0LL;
  do
  {
    if ( v3 < 0 )
      goto LABEL_38;
    v28[0] = 0LL;
    sub_1800CA7D0(v28);
    v3 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(v5 + *(_QWORD *)(a1 + 64)))(
           *(_QWORD *)(v5 + *(_QWORD *)(a1 + 64)),
           &unk_18060B958,
           v28);
    if ( v3 >= 0 )
    {
      v6 = v4;
      if ( v4 < v2 )
      {
        do
        {
          if ( v3 < 0 )
            break;
          v24 = 0LL;
          sub_1800CA7D0(&v24);
          v3 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)(a1 + 64) + 8 * v6))(
                 *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v6),
                 &unk_18060B958,
                 &v24);
          if ( v3 >= 0 && (*(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v28[0] + 88LL))(v28[0], v24) )
            v3 = -2147319767;
          sub_1800CA7D0(&v24);
          ++v6;
        }
        while ( v6 < v2 );
        v4 = v26;
      }
    }
    sub_1800CA7D0(v28);
    ++v4;
    v5 = v27 + 8;
    *(_QWORD *)&v26 = v4;
    *(_QWORD *)&v27 = v27 + 8;
  }
  while ( v4 - 1 < v2 );
  if ( v3 >= 0 )
  {
LABEL_8:
    v7 = *(_DWORD *)(a1 + 24);
    v8 = 0LL;
    for ( LODWORD(v24) = sub_180012E98(a1 - 32, 2LL); v8 < v2; ++v8 )
    {
      if ( v3 < 0 )
        goto LABEL_38;
      v9 = *(_QWORD *)(a1 + 64);
      v26 = 0LL;
      v10 = *(_QWORD *)(v9 + 8 * v8);
      v11 = *(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v10 + 48LL);
      if ( (char *)v11 == (char *)sub_180013850 )
        sub_180013850(v10, 0LL, &v26);
      else
        v11(v10, 0LL, &v26);
      if ( (_QWORD)v26 != __PAIR64__(*(_DWORD *)(a1 + 28), v7)
        || HIDWORD(v26) != *(_DWORD *)(a1 + 36)
        || SDWORD2(v26) > *(_DWORD *)(a1 + 32) )
      {
        v3 = -2147319767;
      }
      if ( v3 >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v8) + 24LL);
        if ( v12 == sub_1800139F0 )
          v13 = sub_1800139F0(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8));
        else
          v13 = v12(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8));
        if ( v13 == 1 )
        {
          v14 = *(_QWORD *)(a1 + 64);
          v27 = 0LL;
          v15 = *(_QWORD *)(v14 + 8 * v8);
          v16 = *(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v15 + 48LL);
          if ( (char *)v16 == (char *)sub_180013850 )
            sub_180013850(v15, 1LL, &v27);
          else
            v16(v15, 1LL, &v27);
          if ( (int)v27 < (int)v26
            || SDWORD1(v27) < SDWORD1(v26)
            || SDWORD2(v27) > SDWORD2(v26)
            || SHIDWORD(v27) > SHIDWORD(v26) )
          {
            v3 = -2147319767;
          }
        }
        if ( v3 >= 0 )
        {
          v17 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v8) + 24LL);
          v18 = v17 == sub_1800139F0
              ? sub_1800139F0(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8))
              : v17(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8));
          if ( (_DWORD)v24 && (v18 == 1 || v18 == 4) && (v8 & 1) != 0 )
            goto LABEL_58;
          if ( v18 != 2 )
          {
            if ( v18 == 4 )
            {
              v28[0] = 0LL;
              v28[1] = 0LL;
              v23 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v8) + 48LL);
              if ( (char *)v23 == (char *)sub_180013850 )
                sub_180013850(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8), 0LL, v28);
              else
                v23(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8), 0LL, v28);
            }
            goto LABEL_31;
          }
          if ( (v8 & 1) == 0 )
LABEL_58:
            v3 = -2147319767;
        }
      }
LABEL_31:
      v7 = DWORD2(v26);
    }
    if ( v3 >= 0 && v2 )
    {
      v19 = *(_QWORD *)(a1 + 64);
      v26 = 0LL;
      v20 = *(_QWORD *)(v19 + 8 * v2 - 8);
      v21 = *(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v20 + 48LL);
      if ( (char *)v21 == (char *)sub_180013850 )
        sub_180013850(v20, 0LL, &v26);
      else
        v21(v20, 0LL, &v26);
      if ( DWORD2(v26) != *(_DWORD *)(a1 + 32) )
        v3 = -2147319767;
    }
  }
LABEL_38:
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)v25);
  return (unsigned int)v3;
}
