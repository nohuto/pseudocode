/*
 * XREFs of sub_18001FF90 @ 0x18001FF90
 * Callers:
 *     sub_1800D7350 @ 0x1800D7350 (sub_1800D7350.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001E960 @ 0x18001E960 (sub_18001E960.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001FF90(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // r15
  int v4; // edx
  int v6; // edx
  __int64 v7; // rbx
  tagRECT *v8; // rsi
  unsigned int v9; // r13d
  _DWORD *v10; // r14
  __int64 v11; // r12
  __int64 (__fastcall *v12)(__int64, __int64, unsigned int, _DWORD *, LPRECT); // rdi
  int v13; // eax
  __int64 v15; // rdi
  int v16; // eax
  __int64 *v17; // rdi
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdi
  __int128 v21; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v23; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0LL;
  v4 = *((_DWORD *)a2 + 2);
  if ( !v4 )
  {
    if ( !a1[14] )
      return v3;
    v20 = a1[13];
    v23 = 0LL;
    sub_180008184(&v23);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL))(v20, *a2, &v23);
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD *, _QWORD *))(*(_QWORD *)a1[14] + 24LL))(
            a1[14],
            v23,
            *(_QWORD *)((char *)a2 + 12),
            *((unsigned int *)a2 + 5),
            *((_DWORD *)a2 + 6),
            *((_DWORD *)a2 + 7),
            a2 + 4,
            a2 + 6);
    goto LABEL_17;
  }
  v6 = v4 - 1;
  if ( v6 )
  {
    if ( v6 != 1 || !a1[17] )
      return v3;
    v15 = a1[13];
    v23 = 0LL;
    sub_180008184(&v23);
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, *a2, &v23);
    if ( v16 < 0 )
    {
      sub_180145174(
        retaddr,
        294LL,
        "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
        (unsigned int)v16);
LABEL_19:
      sub_180008184(&v23);
      return v3;
    }
    v17 = (__int64 *)a1[17];
    v18 = *v17;
    v21 = *(_OWORD *)((char *)a2 + 12);
    v19 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, _QWORD, _DWORD))(v18 + 40))(
            v17,
            v23,
            &v21,
            *((unsigned int *)a2 + 7),
            *((_DWORD *)a2 + 8));
LABEL_17:
    if ( v19 >= 0 )
      v3 = 1LL;
    goto LABEL_19;
  }
  v7 = a1[16];
  if ( v7 )
  {
    v8 = (tagRECT *)((char *)a2 + 20);
    v9 = *((_DWORD *)a2 + 3);
    v10 = a2 + 2;
    v11 = *a2;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int, _DWORD *, LPRECT))(*(_QWORD *)v7 + 24LL);
    if ( v12 == sub_18001E960 )
      v13 = sub_18001E960(v7, v11, v9, v10, v8);
    else
      v13 = v12(v7, v11, v9, v10, v8);
    if ( v13 >= 0 )
      return 1LL;
  }
  return v3;
}
