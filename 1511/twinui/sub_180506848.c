/*
 * XREFs of sub_180506848 @ 0x180506848
 * Callers:
 *     sub_1805065A0 @ 0x1805065A0 (sub_1805065A0.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049204 @ 0x180049204 (sub_180049204.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801440EC @ 0x1801440EC (sub_1801440EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180506848(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v5; // rdi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // edx
  __int64 (__fastcall ***v14)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, _DWORD *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+38h] [rbp-38h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 96);
  v16 = 0LL;
  sub_180008184(&v16);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( a3 == 1 )
    {
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 24LL))(v16, &v19);
      v18 = 0LL;
      v19 = v20;
      sub_1800CA7D0((__int64 *)&v18);
      v11 = sub_1801440EC((__int64)&v19, v10, &v18);
      v9 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0((int)retaddr, 576, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v11);
LABEL_13:
        sub_1800CA7D0((__int64 *)&v18);
        goto LABEL_16;
      }
      v17 = 0LL;
      sub_180008184(&v17);
      v12 = sub_180049204(a2, (__int64)&unk_1805FCF40, &v17);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 579;
LABEL_12:
        sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v12);
        sub_180008184(&v17);
        goto LABEL_13;
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v17 + 96LL))(v17, 0LL, &v20);
      (*(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v17 + 96LL))(v17, 1LL, &v20);
      v14 = v18;
      v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *), __int64, _QWORD, _QWORD))(*v18)[26])(
              v18,
              v17,
              0LL,
              0LL);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 582;
        goto LABEL_12;
      }
      sub_180008184(&v16);
      v12 = (**v14)(v14, &dword_1805F11D0, &v16);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 583;
        goto LABEL_12;
      }
      sub_180008184(&v17);
      sub_1800CA7D0((__int64 *)&v18);
    }
    sub_180007414(&v16);
    v9 = 0;
    *a4 = v16;
    goto LABEL_16;
  }
  sub_1800E45D0((int)retaddr, 565, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v8);
LABEL_16:
  sub_180008184(&v16);
  return v9;
}
