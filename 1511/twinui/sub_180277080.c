/*
 * XREFs of sub_180277080 @ 0x180277080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027A244 @ 0x18027A244 (sub_18027A244.c)
 *     sub_18059E3B8 @ 0x18059E3B8 (sub_18059E3B8.c)
 */

__int64 __fastcall sub_180277080(__int64 a1, __int64 a2, __int64 a3, int *a4, __int64 a5)
{
  __int64 v5; // rdi
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // ecx
  int v13; // eax
  __int64 v15; // [rsp+40h] [rbp-81h] BYREF
  volatile signed __int32 *v16; // [rsp+48h] [rbp-79h] BYREF
  double v17; // [rsp+50h] [rbp-71h] BYREF
  __int64 v18; // [rsp+58h] [rbp-69h] BYREF
  __int64 v19; // [rsp+60h] [rbp-61h]
  _BYTE v20[16]; // [rsp+70h] [rbp-51h] BYREF
  __int64 v21; // [rsp+80h] [rbp-41h]
  unsigned int v22; // [rsp+A8h] [rbp-19h]
  __int128 v23; // [rsp+B0h] [rbp-11h] BYREF
  __int128 v24; // [rsp+C0h] [rbp-1h] BYREF

  v5 = *(_QWORD *)(a1 + 88);
  v16 = 0LL;
  v19 = a2;
  sub_1800150B8(&v16);
  v9 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 112LL))(v5, &v16);
  while ( v9 >= 0 )
  {
    if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v16 + 24LL))(v16, 1LL, v20) < 0 )
      break;
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 8LL * v22) + 192LL))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * v22));
    v11 = *(_QWORD *)(a1 - 88);
    v18 = v10;
    v15 = *(_QWORD *)(a1 - 536);
    if ( (*(int (__fastcall **)(__int64, double *))(*(_QWORD *)v11 + 64LL))(v11, &v17) >= 0 )
    {
      LODWORD(v15) = (int)((double)(int)v15 * v17);
      HIDWORD(v15) = (int)((double)SHIDWORD(v15) * v17);
    }
    v23 = 0LL;
    v24 = 0LL;
    sub_18027A244(a1 - 568, v20, &v15, &v23, &v24);
    v12 = a4[1];
    v13 = *a4;
    HIDWORD(v24) += v12;
    DWORD1(v24) += v12;
    HIDWORD(v23) += v12;
    DWORD1(v23) += v12;
    LODWORD(v24) = v13 + v24;
    DWORD2(v24) += v13;
    LODWORD(v23) = v13 + v23;
    DWORD2(v23) += v13;
    v15 = 0LL;
    sub_1800CE624(&v15);
    v9 = sub_18059E3B8((unsigned int)&v24, (unsigned int)&v23, v19, (unsigned int)&v18, a3, v21, (__int64)&v15);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a5 + 40LL))(a5, v15);
    sub_1800CE624(&v15);
  }
  sub_1800150B8(&v16);
  return (unsigned int)v9;
}
