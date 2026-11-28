/*
 * XREFs of sub_180104A04 @ 0x180104A04
 * Callers:
 *     sub_1801040A0 @ 0x1801040A0 (sub_1801040A0.c)
 *     sub_1803CBF50 @ 0x1803CBF50 (sub_1803CBF50.c)
 *     sub_1803CBFE0 @ 0x1803CBFE0 (sub_1803CBFE0.c)
 *     sub_1803CC080 @ 0x1803CC080 (sub_1803CC080.c)
 *     sub_1803CC2E0 @ 0x1803CC2E0 (sub_1803CC2E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180044BF0 @ 0x180044BF0 (sub_180044BF0.c)
 *     sub_18009D0B0 @ 0x18009D0B0 (sub_18009D0B0.c)
 *     sub_1800AD520 @ 0x1800AD520 (sub_1800AD520.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801035F4 @ 0x1801035F4 (sub_1801035F4.c)
 *     sub_180103620 @ 0x180103620 (sub_180103620.c)
 *     sub_180104CAC @ 0x180104CAC (sub_180104CAC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CBC90 @ 0x1803CBC90 (sub_1803CBC90.c)
 */

__int64 __fastcall sub_180104A04(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  unsigned int v3; // r13d
  char v4; // r14
  int v6; // r12d
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, int *); // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD, const IID *, volatile signed __int32 **); // rbx
  void (__fastcall *v12)(__int64, const RECT *); // rdi
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r12
  int (__fastcall ***v15)(_QWORD, const IID *, volatile signed __int32 **); // r14
  int (__fastcall **v16)(_QWORD, const IID *, volatile signed __int32 **); // rax
  int v17; // r13d
  __int64 (__fastcall *v18)(volatile signed __int32 *); // r14
  __int64 (__fastcall *v19)(volatile signed __int32 *); // r14
  void (__fastcall *v20)(__int64, const RECT *); // r14
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 (__fastcall ***v28)(_QWORD, const IID *, volatile signed __int32 **); // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v29; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v30; // [rsp+30h] [rbp-18h] BYREF
  __int64 v31; // [rsp+38h] [rbp-10h] BYREF
  __int64 v32; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v33; // [rsp+98h] [rbp+50h]
  int v34; // [rsp+A0h] [rbp+58h] BYREF
  int v35; // [rsp+A8h] [rbp+60h]

  v33 = a2;
  v2 = *(_DWORD *)(a1 + 148) == 0;
  v3 = a2;
  v4 = *(_BYTE *)(a1 + 176);
  LOBYTE(v32) = v4;
  v6 = -2147019873;
  if ( !v2 )
  {
    if ( a2 )
    {
      v32 = 0LL;
      sub_1800CA7D0(&v32);
      v6 = sub_180104CAC(a1, v3, &v32);
      sub_1800CA7D0(&v32);
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    else
    {
      v6 = 0;
      v35 = 0;
      if ( v4 )
      {
        *(_BYTE *)(a1 + 177) = 1;
      }
      else
      {
        v28 = 0LL;
        v7 = *(_QWORD *)(a1 + 152);
        *(_BYTE *)(a1 + 176) = 1;
        if ( v7
          && ((v8 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 80LL), v8 != sub_1800AD520)
            ? (v9 = v8(v7, &v34))
            : (v9 = sub_1800AD520(v7, &v34)),
              v9 >= 0 && v34) )
        {
          sub_1800CA7D0((__int64 *)&v28);
          v10 = 6LL;
        }
        else
        {
          sub_1800CA7D0((__int64 *)&v28);
          v10 = 10LL;
        }
        sub_180104CAC(a1, v10, &v28);
        v11 = v28;
        if ( v28 )
        {
          v12 = (void (__fastcall *)(__int64, const RECT *))(*v28)[3];
          if ( v12 == sub_18009D0B0 )
            sub_18009D0B0((__int64)v28, (const RECT *)(a1 + 160));
          else
            v12((__int64)v28, (const RECT *)(a1 + 160));
        }
        v13 = 0LL;
        if ( *(_QWORD *)(a1 + 120) )
        {
          v14 = *(_QWORD *)(a1 + 120);
          do
          {
            v15 = *(int (__fastcall ****)(_QWORD, const IID *, volatile signed __int32 **))(*(_QWORD *)(a1 + 112)
                                                                                          + 8 * v13);
            if ( !v15 || !v11 )
              goto LABEL_26;
            if ( v15 != (int (__fastcall ***)(_QWORD, const IID *, volatile signed __int32 **))v11 )
            {
              v16 = *v15;
              v30 = 0LL;
              v29 = 0LL;
              if ( (*v16)(v15, &iid, &v30) < 0 )
                goto LABEL_26;
              v17 = (**v11)(v11, &iid, &v29);
              if ( v17 >= 0 )
              {
                v18 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL);
                if ( v18 == sub_180044BF0 )
                  sub_180044BF0(v29);
                else
                  v18(v29);
              }
              v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL);
              if ( v19 == sub_180044BF0 )
                sub_180044BF0(v30);
              else
                v19(v30);
              if ( v17 < 0 || v30 != v29 )
              {
LABEL_26:
                v20 = *(void (__fastcall **)(__int64, const RECT *))(**(_QWORD **)(*(_QWORD *)(a1 + 112) + 8 * v13)
                                                                   + 24LL);
                if ( v20 == sub_18009D0B0 )
                  sub_18009D0B0(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * v13), (const RECT *)(a1 + 160));
                else
                  v20(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * v13), (const RECT *)(a1 + 160));
              }
            }
            ++v13;
          }
          while ( v13 < v14 );
          v6 = v35;
          v3 = v33;
        }
        *(_BYTE *)(a1 + 176) = 0;
        sub_1800CA7D0((__int64 *)&v28);
        v4 = v32;
      }
    }
    sub_1801035F4(&v32, a1);
    v21 = v32;
    v31 = v32;
    LODWORD(v30) = v3;
    sub_180007414(&v31);
    sub_180103620(v23, v22, *(_DWORD *)(a1 + 148), (__int64)&v30);
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( *(_BYTE *)(a1 + 177) )
    {
      if ( !v4 )
      {
        *(_BYTE *)(a1 + 177) = 0;
        sub_1801035F4(&v32, a1);
        v25 = v32;
        sub_180007414(&v32);
        sub_1803CBC90(v27, v26, *(unsigned int *)(a1 + 148), &v32);
        if ( v25 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
      }
    }
  }
  return (unsigned int)v6;
}
