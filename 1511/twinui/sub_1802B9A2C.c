/*
 * XREFs of sub_1802B9A2C @ 0x1802B9A2C
 * Callers:
 *     sub_1802BAC80 @ 0x1802BAC80 (sub_1802BAC80.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2114 @ 0x1801E2114 (sub_1801E2114.c)
 *     sub_1802B9DA0 @ 0x1802B9DA0 (sub_1802B9DA0.c)
 *     sub_1802B9FE8 @ 0x1802B9FE8 (sub_1802B9FE8.c)
 *     sub_1802BA24C @ 0x1802BA24C (sub_1802BA24C.c)
 *     sub_1802BA518 @ 0x1802BA518 (sub_1802BA518.c)
 *     sub_1802BB070 @ 0x1802BB070 (sub_1802BB070.c)
 *     sub_1802BB1BC @ 0x1802BB1BC (sub_1802BB1BC.c)
 *     sub_1802BB208 @ 0x1802BB208 (sub_1802BB208.c)
 */

__int64 __fastcall sub_1802B9A2C(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rcx
  bool v11; // sf
  __int64 v12; // rax
  int v13; // eax
  int v14; // edx
  __int128 v16; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF
  __int64 v19; // [rsp+68h] [rbp+38h] BYREF
  __int64 v20; // [rsp+70h] [rbp+40h] BYREF

  v2 = sub_1802BA24C(*a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    sub_1802BA518(*a1 + 400LL);
    v5 = *a1;
    v16 = *((_OWORD *)a1 + 1);
    v2 = sub_1802BB070(v5, &v16);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 240;
      goto LABEL_3;
    }
    v6 = *a1;
    v16 = *((_OWORD *)a1 + 1);
    v7 = (_QWORD *)sub_1802B9DA0(v6, &v19, &v16);
    *(_QWORD *)(v8 + 256) = *v7;
    if ( *(_QWORD *)(*a1 + 144LL) )
    {
      v9 = *(_QWORD *)(*a1 + 144LL);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
      sub_1802BB1BC(*a1, *(_QWORD *)(*a1 + 256LL));
    }
    else
    {
      sub_1802B9FE8(*a1, 2LL, *((_DWORD *)a1 + 8) != 10);
    }
    v10 = *a1;
    v18 = 0LL;
    v11 = (int)sub_1801E2114((_QWORD *)(v10 + 176), &v18) < 0;
    v12 = *a1;
    if ( v11 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(**(_QWORD **)(v12 + 176) + 256LL))(
              *(_QWORD *)(v12 + 176),
              *(_QWORD *)(v12 + 160),
              &v20,
              &v19);
      v3 = v13;
      if ( v13 < 0 )
      {
        v14 = 270;
        goto LABEL_16;
      }
      sub_1802BB208(*a1, v20, v19);
    }
    else
    {
      *(_BYTE *)(v12 + 201) = 1;
      v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 176LL) + 280LL))(*(_QWORD *)(*a1 + 176LL));
      v3 = v13;
      if ( v13 < 0 )
      {
        v14 = 263;
LABEL_16:
        sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v13);
LABEL_19:
        sub_1800CE624(&v18);
        return v3;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 192LL) + 24LL))(*(_QWORD *)(*a1 + 192LL));
    v3 = 0;
    goto LABEL_19;
  }
  v4 = 238;
LABEL_3:
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v2);
  return v3;
}
