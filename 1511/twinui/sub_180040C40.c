/*
 * XREFs of sub_180040C40 @ 0x180040C40
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180040C40(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, int); // rdi
  int v6; // eax
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  __int64 v16; // [rsp+48h] [rbp-19h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+50h] [rbp-11h] BYREF
  int v18; // [rsp+58h] [rbp-9h]
  __int64 v19; // [rsp+60h] [rbp-1h]
  __int128 v20; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v21[2]; // [rsp+78h] [rbp+17h] BYREF
  __int128 v22; // [rsp+88h] [rbp+27h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = -2LL;
  if ( a1 == 160 )
    v2 = 0LL;
  else
    v2 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v17 = v2;
  v18 = sub_1801142CC(v2);
  v3 = sub_18001401C(a1 - 144, 0LL, 1);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(retaddr, 48LL, "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp", (unsigned int)v3);
    goto LABEL_8;
  }
  v5 = *(__int64 (__fastcall **)(__int64, int))(**(_QWORD **)(a1 - 112) + 80LL);
  if ( v5 == sub_180012E00 )
    v6 = sub_180012E00(*(_QWORD *)(a1 - 112), 2);
  else
    v6 = v5(*(_QWORD *)(a1 - 112), 2);
  if ( v6 )
  {
    v14 = 0LL;
    v8 = *(_QWORD *)(a1 - 112);
    sub_1800CA7D0(&v14);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v8 + 96LL))(
           v8,
           0LL,
           2LL,
           &unk_18060B958,
           &v14);
    v4 = v9;
    if ( v9 >= 0 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v14 + 48LL))(v14, 0LL, &v22);
      v16 = 0LL;
      v10 = *(_QWORD *)(a1 - 112);
      sub_180008184(&v16);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)v10 + 104LL))(
              v10,
              v14,
              0xFFFFFFFFLL,
              5LL,
              &unk_1805FCF40,
              &v16);
      v4 = v11;
      if ( v11 >= 0 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v16 + 48LL))(v16, 0LL, &v20);
        DWORD2(v20) += (DWORD2(v22) - (int)v22) / 2;
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v16 + 96LL))(v16, 0LL, &v20);
        v15 = 0LL;
        v12 = *(_QWORD *)(a1 - 112);
        sub_180008184(&v15);
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 104LL))(v12, v14, 1LL);
        v4 = v13;
        if ( v13 >= 0 )
        {
          v21[0] = 0LL;
          v21[1] = 0LL;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v15 + 48LL))(v15, 0LL, v21);
          LODWORD(v21[0]) = DWORD2(v20);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v15 + 96LL))(v15, 0LL, v21);
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 248LL))(*(_QWORD *)(a1 - 112), 2LL);
          sub_180008184(&v15);
          sub_180008184(&v16);
          sub_1800CA7D0(&v14);
          goto LABEL_7;
        }
        sub_1800E45D0(retaddr, 71LL, "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp", (unsigned int)v13);
        sub_180008184(&v15);
      }
      else
      {
        sub_1800E45D0(retaddr, 63LL, "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp", (unsigned int)v11);
      }
      sub_180008184(&v16);
    }
    else
    {
      sub_1800E45D0(retaddr, 57LL, "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp", (unsigned int)v9);
    }
    sub_1800CA7D0(&v14);
    goto LABEL_8;
  }
LABEL_7:
  *(_DWORD *)(a1 - 72) = 33;
  v4 = 0;
LABEL_8:
  sub_1801132E8(&v17);
  return v4;
}
