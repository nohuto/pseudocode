/*
 * XREFs of sub_1802BB070 @ 0x1802BB070
 * Callers:
 *     sub_1802B9A2C @ 0x1802B9A2C (sub_1802B9A2C.c)
 *     sub_1802BAA20 @ 0x1802BAA20 (sub_1802BAA20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052DE14 @ 0x18052DE14 (sub_18052DE14.c)
 */

__int64 __fastcall sub_1802BB070(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  bool v8; // zf
  unsigned int v9; // r14d
  int v10; // ecx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  if ( !*(_QWORD *)(a1 + 184) )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v5 = sub_18052DE14(v4, &v12);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 601;
LABEL_11:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v5);
      sub_180008184(&v12);
      return v6;
    }
    v8 = *(_DWORD *)(a1 + 264) == 11;
    v9 = *(_DWORD *)(a1 + 176);
    v13 = *(_OWORD *)(a1 + 224);
    if ( v8 )
    {
      v10 = *(_DWORD *)(a2 + 8);
      if ( *(_DWORD *)(a1 + 224) > v10 )
        v10 = *(_DWORD *)(a1 + 224);
      LODWORD(v13) = v10;
    }
    else
    {
      v10 = v13;
    }
    DWORD2(v13) = v10 + *(_DWORD *)(a1 + 232) - *(_DWORD *)(a1 + 224);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)v12 + 88LL))(v12, v9, 0LL, &v13, 768);
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 152) + 32LL))(
           *(_QWORD *)(a1 + 152),
           v12,
           0LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 613;
      goto LABEL_11;
    }
    sub_180008184(&v12);
  }
  return 0LL;
}
