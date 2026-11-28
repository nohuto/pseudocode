/*
 * XREFs of sub_1803FAED0 @ 0x1803FAED0
 * Callers:
 *     sub_1803FB8D0 @ 0x1803FB8D0 (sub_1803FB8D0.c)
 *     sub_1803FB950 @ 0x1803FB950 (sub_1803FB950.c)
 *     sub_1803FBD30 @ 0x1803FBD30 (sub_1803FBD30.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FAA40 @ 0x1803FAA40 (sub_1803FAA40.c)
 *     sub_1803FB560 @ 0x1803FB560 (sub_1803FB560.c)
 *     sub_1803FB5E4 @ 0x1803FB5E4 (sub_1803FB5E4.c)
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 */

__int64 __fastcall sub_1803FAED0(__int64 a1, __int64 *a2)
{
  bool v2; // cc
  double v5; // xmm0_8
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+48h] [rbp-18h] BYREF
  int v18; // [rsp+4Ch] [rbp-14h]
  int v19; // [rsp+50h] [rbp-10h]
  int v20; // [rsp+54h] [rbp-Ch]

  v2 = *(_DWORD *)(a1 + 504) < 2;
  *(_OWORD *)(a1 + 92) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 108) = *((_DWORD *)a2 + 4);
  if ( v2 )
  {
    v5 = sub_1803FB560();
    sub_1803FAA40((__int64)&v15, *(_DWORD *)(v6 + 176), *(_QWORD *)(v6 + 24), *(float *)&v5);
    (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *))(**(_QWORD **)(a1 + 40) + 456LL))(
      *(_QWORD *)(a1 + 40),
      &v15,
      a2);
    v7 = *(_QWORD *)(a1 + 48);
    v14 = v15;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v14);
    sub_1800B27BC(&v16);
  }
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 40) + 88LL))(*(_QWORD *)(a1 + 40), &v17);
  v13 = *a2;
  v8 = v19;
  v9 = v13;
  if ( (int)v13 < v19 )
    v8 = v13;
  if ( v17 <= v8 )
  {
    if ( (int)v13 >= v19 )
      v9 = v19;
    LODWORD(v13) = v9;
  }
  else
  {
    LODWORD(v13) = v17;
  }
  v10 = v20;
  v11 = HIDWORD(v13);
  if ( SHIDWORD(v13) < v20 )
    v10 = HIDWORD(v13);
  if ( v18 <= v10 )
  {
    if ( SHIDWORD(v13) >= v20 )
      v11 = v20;
    HIDWORD(v13) = v11;
  }
  else
  {
    HIDWORD(v13) = v18;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(
             *(_QWORD *)(a1 + 48),
             &v13,
             0LL,
             0LL);
  if ( *(_DWORD *)(a1 + 504) == 1 && (*(_BYTE *)(a1 + 176) & 2) != 0 )
  {
    result = sub_1803FB5E4(a1);
    if ( (_BYTE)result )
      return sub_1803FBFE0(a1);
  }
  return result;
}
