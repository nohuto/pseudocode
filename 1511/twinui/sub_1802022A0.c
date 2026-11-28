/*
 * XREFs of sub_1802022A0 @ 0x1802022A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     sub_18001D7EC @ 0x18001D7EC (sub_18001D7EC.c)
 *     sub_18001D85C @ 0x18001D85C (sub_18001D85C.c)
 *     sub_18001E08C @ 0x18001E08C (sub_18001E08C.c)
 *     sub_18004B018 @ 0x18004B018 (sub_18004B018.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180201EF4 @ 0x180201EF4 (sub_180201EF4.c)
 *     sub_18020212C @ 0x18020212C (sub_18020212C.c)
 *     sub_180202978 @ 0x180202978 (sub_180202978.c)
 */

__int64 __fastcall sub_1802022A0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 v10; // r14
  _RTL_CRITICAL_SECTION *v11; // rcx
  int v12; // eax
  int v13; // ebx
  int v14; // edx
  __int64 v15; // rdi
  int v16; // eax
  int v17; // r9d
  __int64 v18; // rdi
  int v19; // eax
  int v20; // edx
  __int64 v21; // rdi
  char v22; // r13
  unsigned int i; // r12d
  __int64 v24; // rdi
  int v25; // eax
  unsigned int v26; // [rsp+20h] [rbp-40h] BYREF
  __int64 v27; // [rsp+28h] [rbp-38h] BYREF
  __int64 *v28; // [rsp+30h] [rbp-30h] BYREF
  __int64 v29; // [rsp+38h] [rbp-28h] BYREF
  __int64 v30; // [rsp+40h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v31; // [rsp+48h] [rbp-18h] BYREF
  int v32; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  if ( (unsigned int)sub_18013CE34() && (unsigned __int8)sub_180202978(a1 - 64) || !sub_18004B018() )
    return 0LL;
  v10 = a1 - 64;
  if ( a1 == 64 )
    v11 = 0LL;
  else
    v11 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  v31 = v11;
  v27 = 0LL;
  v32 = sub_1801142CC(v11, v8);
  sub_180008184(&v27);
  v12 = (**a2)(a2, &unk_1805FD660, &v27);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 82;
LABEL_21:
    v17 = v12;
    goto LABEL_22;
  }
  v15 = v27;
  if ( *(_DWORD *)(v10 + 268) == 1 )
    goto LABEL_16;
  if ( !*(_DWORD *)(v10 + 276) )
  {
    v16 = sub_18001E08C((IUnknown *)(a1 - 64), a3);
    v13 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0((int)retaddr, 970, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v16);
      v15 = v27;
      goto LABEL_17;
    }
    sub_18001D85C(a1 - 64, v15, a4);
    v15 = v27;
    *(_DWORD *)(v10 + 268) = 1;
LABEL_16:
    v13 = 0;
LABEL_17:
    if ( v13 < 0 )
      goto LABEL_18;
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v26);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 87;
      goto LABEL_21;
    }
    v30 = 0LL;
    v29 = 0LL;
    v18 = v27;
    sub_180008184(&v30);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 40LL))(v18, &v30);
    v13 = v19;
    if ( v19 >= 0 )
    {
      v21 = v27;
      sub_180008184(&v29);
      v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, &v29);
      v13 = v19;
      if ( v19 >= 0 )
      {
        v22 = *(_DWORD *)(a1 + 196) == 1;
        for ( i = 0; i < v26; ++i )
        {
          v28 = 0LL;
          v24 = v27;
          sub_180017E10((__int64 *)&v28);
          if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 **))(*(_QWORD *)v24 + 32LL))(
                 v24,
                 i,
                 &unk_1805F11E0,
                 &v28) >= 0 )
          {
            v25 = sub_18020212C((_QWORD *)(a1 - 64), v28, v30, v29);
            if ( v25 < 0 )
              sub_180145174(
                (int)retaddr,
                102,
                (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                v25);
            if ( v22 )
              v22 = sub_180201EF4(a1 - 64, v28);
          }
          sub_180017E10((__int64 *)&v28);
        }
        if ( v22 )
          *(_BYTE *)(a1 + 194) = 0;
        if ( *(_DWORD *)(v10 + 268) == 2 )
          sub_18001D7EC(a1 - 64);
        v13 = 0;
        goto LABEL_40;
      }
      v20 = 92;
    }
    else
    {
      v20 = 91;
    }
    sub_1800E45D0((int)retaddr, v20, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v19);
LABEL_40:
    sub_180008184(&v29);
    sub_180008184(&v30);
    goto LABEL_41;
  }
  v13 = -2147019873;
  sub_1800E45D0(
    (int)retaddr,
    969,
    (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    -2147019873);
LABEL_18:
  v17 = v13;
  v14 = 84;
LABEL_22:
  sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v17);
LABEL_41:
  sub_180008184(&v27);
  sub_1801132E8((__int64)&v31);
  return (unsigned int)v13;
}
