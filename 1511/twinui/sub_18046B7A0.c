/*
 * XREFs of sub_18046B7A0 @ 0x18046B7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_180454B84 @ 0x180454B84 (sub_180454B84.c)
 *     sub_180468400 @ 0x180468400 (sub_180468400.c)
 */

__int64 __fastcall sub_18046B7A0(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4)
{
  __int64 v6; // rax
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 *v11; // rdi
  char *v12; // rax
  __int64 v13; // r15
  __int64 v14; // rdi
  __int64 *v15; // r9
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *a2 - 0x45CE8332A36A3ACELL;
  v7 = -2147467259;
  if ( *a2 == 0x45CE8332A36A3ACELL )
    v6 = a2[1] + 0x78DA9448C3AFD656LL;
  if ( !v6 )
    goto LABEL_18;
  v8 = *a2 - 0x4161AF58FAD451C2LL;
  if ( *a2 == 0x4161AF58FAD451C2LL )
    v8 = a2[1] + 0x2DF5124450A80047LL;
  if ( !v8 )
    goto LABEL_18;
  v9 = *a2 - 0x445B239C16770868LL;
  if ( *a2 == 0x445B239C16770868LL )
    v9 = a2[1] - 0x6CF2BB7F6CF21DA0LL;
  if ( v9 )
  {
    v10 = *a2 - 0x4E4C81433934E4C2LL;
    if ( *a2 == 0x4E4C81433934E4C2LL )
      v10 = a2[1] - 0x37F363858F71DCA1LL;
    if ( !v10 )
    {
      v11 = (__int64 *)(a1 + 312);
      if ( *(_QWORD *)(a1 + 312) )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))*v11)(*v11, a3, a4);
      v12 = (char *)sub_180468400(&v17);
      sub_1802FB70C(v11, v12);
      v13 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( *v11 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))*v11)(*v11, a3, a4);
    }
  }
  else
  {
LABEL_18:
    *a4 = 0LL;
    v14 = a1 - 536;
    LOBYTE(v17) = 0;
    if ( sub_180095C50(a3, &iid) )
    {
      *v15 = v14;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      return 0;
    }
    else
    {
      v7 = sub_180454B84(v14, a3);
      if ( v7 >= 0 && !(_BYTE)v17 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
  }
  return (unsigned int)v7;
}
