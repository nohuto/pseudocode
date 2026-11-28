/*
 * XREFs of sub_180486C30 @ 0x180486C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804790E8 @ 0x1804790E8 (sub_1804790E8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180486C30(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edx
  int v11; // eax
  int v12; // edx
  __int64 v13; // rdi
  int v14; // eax
  int v15; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  unsigned int v18; // [rsp+60h] [rbp+28h] BYREF
  __int64 v19; // [rsp+68h] [rbp+30h] BYREF
  __int64 v20; // [rsp+70h] [rbp+38h] BYREF
  __int64 v21; // [rsp+78h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 376);
  if ( *(_DWORD *)v2 != 3 )
  {
    v4 = -2147418113;
    v5 = -2147418113;
    v6 = 1902;
    goto LABEL_34;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(v2 + 104) + 24LL))(*(_QWORD *)(v2 + 104), &v18);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = v3;
    v6 = 1839;
LABEL_34:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v5);
    return v4;
  }
  if ( *(_DWORD *)(a1 + 396) >= v18 )
  {
    if ( !*(_BYTE *)(a1 + 401) || *(_BYTE *)(a1 + 402) )
    {
      *(_BYTE *)(a1 + 389) = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
      return 0LL;
    }
    *(_BYTE *)(a1 + 402) = 1;
    v19 = 0LL;
    v14 = sub_1804790E8((_QWORD *)(a1 + 1392), &v19);
    v4 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 224LL))(v19, 1LL);
      v4 = v14;
      if ( v14 >= 0 )
      {
        sub_180008184(&v19);
        return 0LL;
      }
      v15 = 1888;
    }
    else
    {
      v15 = 1887;
    }
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v14);
    sub_180008184(&v19);
    return v4;
  }
  v20 = 0LL;
  sub_180008184(&v20);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 376)
                                                                                                + 104LL)
                                                                                  + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 376) + 104LL),
         *(unsigned int *)(a1 + 396),
         &stru_1805F5EB8,
         &v20,
         -2LL);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v19 = 0LL;
    v8 = *(_QWORD *)(a1 + 1464);
    if ( v8 )
    {
      sub_180008184(&v19);
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             &xmmword_1806C95C0,
             &v19);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 1851;
LABEL_19:
        sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v9);
        goto LABEL_20;
      }
      goto LABEL_17;
    }
    if ( *(_QWORD *)(a1 + 1392) )
    {
      v21 = 0LL;
      v11 = sub_1804790E8((_QWORD *)(a1 + 1392), &v21);
      v4 = v11;
      if ( v11 < 0 )
      {
        v12 = 1856;
LABEL_15:
        sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v11);
        sub_180008184(&v21);
LABEL_20:
        sub_180008184(&v19);
        goto LABEL_21;
      }
      v13 = v21;
      sub_180008184(&v19);
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v13 + 200LL))(
              v13,
              &xmmword_1806C95C0,
              &v19);
      v4 = v11;
      if ( v11 < 0 )
      {
        v12 = 1857;
        goto LABEL_15;
      }
      sub_180008184(&v21);
    }
LABEL_17:
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 40LL))(v19, v20);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 1859;
      goto LABEL_19;
    }
    sub_180008184(&v19);
    sub_180008184(&v20);
    return 0LL;
  }
  sub_1800E45D0((int)retaddr, 1845, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_21:
  sub_180008184(&v20);
  return v4;
}
