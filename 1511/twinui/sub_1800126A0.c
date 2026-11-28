/*
 * XREFs of sub_1800126A0 @ 0x1800126A0
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180011C90 @ 0x180011C90 (sub_180011C90.c)
 *     sub_180013440 @ 0x180013440 (sub_180013440.c)
 *     sub_180046254 @ 0x180046254 (sub_180046254.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18010EA00 @ 0x18010EA00 (sub_18010EA00.c)
 *     sub_18010F110 @ 0x18010F110 (sub_18010F110.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800126A0(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, unsigned __int64 *), char a3)
{
  unsigned int i; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64, RECT *); // rdi
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, unsigned int, __int64, __int64 *); // r14
  int v18; // eax
  __int64 (__fastcall *v19)(_QWORD, __int64); // r14
  unsigned int v20; // eax
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // r15
  __int64 v25; // r14
  int v26; // eax
  __int64 v27; // rdi
  int v28; // r12d
  __int64 v29; // rax
  __int64 v30; // rdi
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rdi
  __int64 v34; // [rsp+20h] [rbp-39h] BYREF
  __int64 v35; // [rsp+28h] [rbp-31h] BYREF
  __int64 v36; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v37; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int64 v38; // [rsp+40h] [rbp-19h] BYREF
  __int64 v39; // [rsp+48h] [rbp-11h] BYREF
  __int64 v40; // [rsp+50h] [rbp-9h] BYREF
  __int64 v41; // [rsp+58h] [rbp-1h] BYREF
  RECT rc2; // [rsp+60h] [rbp+7h] BYREF
  int v43; // [rsp+70h] [rbp+17h]
  int v44; // [rsp+74h] [rbp+1Bh]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  i = 0;
  v36 = 0LL;
  sub_180008184(&v36);
  if ( (**a2)(a2, &stru_18060B468, (unsigned __int64 *)&v36) >= 0 )
  {
    v41 = 0LL;
    v40 = 0LL;
    v38 = 0LL;
    v37 = 0LL;
    sub_1800B27BC(&v38);
    if ( (int)sub_18010EA00(a1 - 32, &iid, &v38) < 0 )
      goto LABEL_27;
    sub_1800B27BC(&v37);
    if ( (**a2)(a2, &iid, &v37) < 0 )
      goto LABEL_27;
    v7 = v38;
    if ( v37 > v38 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 56LL))(v36);
      v23 = sub_1800D4648(v22, &v34);
      sub_180046254(&v40, v23);
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v34);
      v10 = sub_1800D4648(a1 + 16, &v34);
      v11 = &v41;
    }
    else
    {
      v8 = sub_1800D4648(a1 + 16, &v34);
      sub_180046254(&v41, v8);
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v34);
      if ( v37 == v7 )
        goto LABEL_8;
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 56LL))(v36);
      v10 = sub_1800D4648(v9, &v34);
      v11 = &v40;
    }
    sub_180046254(v11, v10);
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v34);
LABEL_8:
    v12 = v36;
    v13 = *(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v36 + 24LL);
    if ( (char *)v13 == (char *)sub_18010F110 )
    {
      sub_18010F110(v36, &rc2);
    }
    else
    {
      v13(v36, &rc2);
      v12 = v36;
    }
    if ( (a3 & 1) != 0 )
    {
      if ( !EqualRect((const RECT *)(a1 + 24), &rc2) || *(_DWORD *)(a1 + 40) != v43 || *(_DWORD *)(a1 + 44) != v44 )
        goto LABEL_50;
      v12 = v36;
    }
    i = 1;
    if ( (a3 & 4) == 0 )
    {
      if ( (a3 & 2) != 0 )
      {
        v14 = *(_QWORD *)(a1 + 72);
        if ( v14 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12) )
        {
          v15 = 0LL;
          for ( i = 1; v15 < v14; ++v15 )
          {
            if ( !i )
              break;
            v35 = 0LL;
            v16 = v36;
            sub_1800CA7D0(&v35);
            v17 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v16 + 40LL);
            v18 = v17 == sub_180011C90
                ? sub_180011C90(v16, v15, (__int64)&unk_18060B958, &v35)
                : v17(v16, v15, (__int64)&unk_18060B958, &v35);
            if ( v18 < 0 )
            {
              i = 0;
            }
            else
            {
              v19 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v15) + 88LL);
              v20 = v19 == sub_180013440
                  ? sub_180013440(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v15), v35)
                  : v19(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v15), v35);
              i = v20;
            }
            sub_1800CA7D0(&v35);
          }
          goto LABEL_27;
        }
        goto LABEL_50;
      }
LABEL_27:
      sub_1800B27BC(&v37);
      sub_1800B27BC(&v38);
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v40);
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v41);
      goto LABEL_28;
    }
    v24 = *(_QWORD *)(a1 + 72);
    if ( v24 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12) )
    {
      v25 = 0LL;
      i = 1;
      if ( !v24 )
        goto LABEL_27;
      while ( 1 )
      {
        if ( !i )
          goto LABEL_27;
        v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v25) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v25));
        v35 = 0LL;
        v27 = v36;
        v28 = v26;
        sub_1800CA7D0(&v35);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v27 + 40LL))(
               v27,
               (unsigned int)v25,
               &unk_18060B958,
               &v35) < 0
          || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v35 + 24LL))(v35) != v28 )
        {
          i = 0;
          goto LABEL_45;
        }
        i = 1;
        if ( v28 == 1 )
          break;
LABEL_45:
        sub_1800CA7D0(&v35);
        if ( ++v25 >= v24 )
          goto LABEL_27;
      }
      v29 = *(_QWORD *)(a1 + 64);
      v34 = 0LL;
      v39 = 0LL;
      v30 = *(_QWORD *)(v29 + 8 * v25);
      sub_180008184(&v34);
      v31 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v30 + 40LL))(v30, &unk_1805F0E38, &v34);
      if ( v31 >= 0 )
      {
        v33 = v35;
        sub_180008184(&v39);
        v31 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v33 + 40LL))(v33, &unk_1805F0E38, &v39);
        if ( v31 >= 0 )
        {
          i = sub_1800C113C(v34, v39);
          goto LABEL_43;
        }
        v32 = 726LL;
      }
      else
      {
        v32 = 725LL;
      }
      sub_180145174(retaddr, v32, "shell\\twinui\\applayout\\lib\\applayout.cpp", (unsigned int)v31);
      i = 0;
LABEL_43:
      sub_180008184(&v39);
      sub_180008184(&v34);
      goto LABEL_45;
    }
LABEL_50:
    i = 0;
    goto LABEL_27;
  }
LABEL_28:
  sub_180008184(&v36);
  return i;
}
