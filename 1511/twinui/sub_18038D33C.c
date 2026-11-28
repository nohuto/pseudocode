/*
 * XREFs of sub_18038D33C @ 0x18038D33C
 * Callers:
 *     sub_18038D788 @ 0x18038D788 (sub_18038D788.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18004C1C0 @ 0x18004C1C0 (sub_18004C1C0.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180376DF0 @ 0x180376DF0 (sub_180376DF0.c)
 *     sub_1803773F8 @ 0x1803773F8 (sub_1803773F8.c)
 *     sub_1803778C0 @ 0x1803778C0 (sub_1803778C0.c)
 *     sub_18038BDE4 @ 0x18038BDE4 (sub_18038BDE4.c)
 */

__int64 __fastcall sub_18038D33C(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // esi
  unsigned int v8; // edi
  int v9; // eax
  int v10; // r9d
  __int64 v11; // rdi
  int v12; // r14d
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rsi
  int ppv; // [rsp+28h] [rbp-79h]
  int v18; // [rsp+30h] [rbp-71h]
  __int64 v19; // [rsp+48h] [rbp-59h] BYREF
  __int64 v20; // [rsp+50h] [rbp-51h] BYREF
  void *v21[2]; // [rsp+58h] [rbp-49h] BYREF
  GUID fmtid; // [rsp+68h] [rbp-39h] BYREF
  int v23; // [rsp+78h] [rbp-29h]
  __int64 v24; // [rsp+88h] [rbp-19h] BYREF
  __int64 (__fastcall **v25)(); // [rsp+90h] [rbp-11h] BYREF
  void *v26; // [rsp+98h] [rbp-9h] BYREF
  int v27; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+B8h] [rbp+17h]
  __int64 v31; // [rsp+C0h] [rbp+1Fh]
  LARGE_INTEGER v32; // [rsp+C8h] [rbp+27h] BYREF
  char v33[8]; // [rsp+D0h] [rbp+2Fh] BYREF
  __int64 v34; // [rsp+108h] [rbp+67h] BYREF
  int v35; // [rsp+120h] [rbp+7Fh] BYREF

  v34 = a1;
  v21[0] = 0LL;
  sub_180008184((__int64 *)v21);
  v5 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_1805F5EB8, v21);
  if ( v5 >= 0 )
  {
    sub_1800F83FC(&v24, 0LL);
    v5 = sub_1800F8448(
           (__int64)&v24,
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v21[0],
           1u,
           (__int64)&unk_1806BD8D8,
           2u);
    if ( v5 >= 0 )
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      fmtid = stru_1805F66C0.fmtid;
      v23 = 5;
      sub_1800C57DC((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      v5 = sub_18004DB8C(&v24, (__int128 *)&fmtid, &v29);
      if ( v5 >= 0 )
      {
        v23 = 14;
        fmtid = stru_1805F5E08.fmtid;
        if ( (int)sub_18004DAE4(&v24, (__int128 *)&fmtid, (LONG *)&v34) >= 0 && (_DWORD)v34 == 1 )
        {
          v7 = 9;
          v8 = 5;
        }
        else
        {
          v7 = 5;
          v8 = 4;
        }
        v9 = sub_18004C034(v6, 0);
        v5 = sub_18004C1C0(v8, 0, v9, 0LL, 0, 0, &v34);
        if ( v5 >= 0 )
        {
          v20 = 0LL;
          sub_180008184(&v20);
          v10 = v8;
          v11 = v34;
          v5 = sub_18038BDE4((int)v21[0], v34, v7, v10, &v20);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v28);
            if ( v5 >= 0 )
            {
              v26 = 0LL;
              v12 = HIDWORD(v34);
              v25 = &off_18060DDA0;
              if ( v28 == __PAIR64__(HIDWORD(v34), v11) )
              {
                v13 = v20;
                sub_1800516EC((__int64)&v25);
                v14 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v13 + 56LL))(v13, &v26);
              }
              else
              {
                sub_1800516EC((__int64)&v25);
                v14 = sub_1803778C0(v20, v11, (__int64)&v26);
              }
              v5 = v14;
              if ( v14 >= 0 )
              {
                v19 = 0LL;
                sub_180008184(&v19);
                v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 96LL))(a3, &v19);
                if ( v5 >= 0 )
                {
                  if ( (*(int (__fastcall **)(__int64, const WCHAR *, __int64 *))(*(_QWORD *)v19 + 80LL))(v19, a2, &v34) >= 0
                    || (v5 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64, __int64 *))(*(_QWORD *)v19 + 144LL))(
                               v19,
                               a2,
                               96LL,
                               &v34),
                        v5 >= 0) )
                  {
                    *(_QWORD *)fmtid.Data4 = 0LL;
                    v15 = v19;
                    *(_QWORD *)&fmtid.Data1 = &off_18060DDA0;
                    sub_1800516EC((__int64)&fmtid);
                    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, int *, unsigned __int8 *, char *))(*(_QWORD *)v15 + 176LL))(
                           v15,
                           (unsigned int)v34,
                           64LL,
                           &v27,
                           &v35,
                           fmtid.Data4,
                           v33);
                    if ( v5 >= 0 )
                    {
                      v18 = v35;
                      ppv = v27;
                      v5 = sub_1803773F8(v26, v11, v12);
                      if ( v5 >= 0 )
                      {
                        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int))(*(_QWORD *)v19 + 208LL))(
                               v19,
                               (unsigned int)v34,
                               64LL,
                               0LL,
                               ppv,
                               v18);
                        if ( v5 >= 0 )
                        {
                          v5 = sub_180376DF0((int (__fastcall ***)(_QWORD, const IID *, __int64 *))v21[0], &v32);
                          if ( v5 >= 0 )
                          {
                            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, LARGE_INTEGER))(*(_QWORD *)v19 + 200LL))(
                                   v19,
                                   (unsigned int)v34,
                                   v32);
                            if ( v5 >= 0 )
                              v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 88LL))(
                                     v19,
                                     (unsigned int)v34);
                          }
                        }
                      }
                    }
                    *(_QWORD *)&fmtid.Data1 = &off_18060DDA0;
                    sub_1800516EC((__int64)&fmtid);
                  }
                }
                sub_180008184(&v19);
              }
              v25 = &off_18060DDA0;
              sub_1800516EC((__int64)&v25);
            }
          }
          sub_180008184(&v20);
        }
      }
      sub_1800C57DC((__int64)&v29);
    }
    sub_1800F83B0(&v24);
  }
  sub_180008184((__int64 *)v21);
  return (unsigned int)v5;
}
