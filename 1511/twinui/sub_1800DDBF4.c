/*
 * XREFs of sub_1800DDBF4 @ 0x1800DDBF4
 * Callers:
 *     sub_1800DE300 @ 0x1800DE300 (sub_1800DE300.c)
 * Callees:
 *     sub_1800DC520 @ 0x1800DC520 (sub_1800DC520.c)
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 *     sub_1800DD2C0 @ 0x1800DD2C0 (sub_1800DD2C0.c)
 *     sub_1800DD7F8 @ 0x1800DD7F8 (sub_1800DD7F8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800DDBF4(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3, _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rsi
  __int64 v8; // rcx
  _QWORD *v9; // rdi
  __int64 *v10; // r14
  __int64 v11; // rsi
  LPUNKNOWN v12; // rsi
  volatile signed __int32 *v13; // r14
  __int64 v14; // rbx
  int v15; // eax
  volatile signed __int32 *v16; // r15
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v19)(__int64, char); // rbx
  __int64 (__fastcall *v20)(volatile signed __int32 *); // rbx
  __int64 v22; // rdx
  volatile signed __int32 *v23; // [rsp+30h] [rbp-30h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+38h] [rbp-28h] BYREF
  char *v25; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v26; // [rsp+48h] [rbp-18h]
  __int64 v27; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v27 = -2LL;
  v23 = 0LL;
  v5 = sub_1800DD7F8(a1, a2, a3, a4, &v23);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 814LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v5);
    goto LABEL_35;
  }
  v7 = 0LL;
  v26 = 0LL;
  v9 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v9[1] = &off_1805F0818;
    v10 = v9 + 3;
    v9[3] = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v11 = *v10;
      if ( *v10 )
      {
        *v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      ((void (__fastcall *)(LPUNKNOWN, _DWORD *, _QWORD *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &dword_1805F6828,
        v9 + 3);
    }
    v12 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v12->Release)(v12);
    }
    *((_DWORD *)v9 + 9) = 1;
    *v9 = off_1805F5958;
    v9[1] = off_1805F59F8;
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
    *v9 = off_1805F5A40;
    v9[1] = off_1805F59F8;
    v9[5] = 0LL;
    v9[6] = 0LL;
    *((_DWORD *)v9 + 14) = 0;
    *((_BYTE *)v9 + 60) = 0;
    v9[10] = 0LL;
    *((_DWORD *)v9 + 22) = 0;
    *((_BYTE *)v9 + 92) = 0;
    v9[12] = 0LL;
    v9[13] = 0LL;
    v9[14] = 0LL;
    v9[15] = 0LL;
    v9[16] = 0LL;
    v7 = (__int64)v9;
    v26 = v9;
  }
  v13 = v23;
  if ( v7 )
  {
    if ( *(volatile signed __int32 **)(v7 + 40) != v23 )
    {
      if ( v23 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
      v14 = *(_QWORD *)(v7 + 40);
      *(_QWORD *)(v7 + 40) = v13;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v25 = 0LL;
    v15 = sub_1800DD2C0(v8, &v25);
    v6 = v15;
    v16 = (volatile signed __int32 *)v25;
    if ( v15 < 0 )
    {
      v22 = 823LL;
    }
    else
    {
      if ( *(char **)(v7 + 128) != v25 )
      {
        if ( v25 )
          (*(void (__fastcall **)(char *))(*(_QWORD *)v25 + 8LL))(v25);
        v17 = *(_QWORD *)(v7 + 128);
        *(_QWORD *)(v7 + 128) = v16;
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v15 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*a2)[37])(a2, v7);
      v6 = v15;
      if ( v15 >= 0 )
      {
        v6 = 0;
        goto LABEL_26;
      }
      v22 = 826LL;
    }
    sub_1800E45D0(retaddr, v22, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v15);
LABEL_26:
    if ( v16 )
    {
      v25 = 0LL;
      v18 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL);
      if ( v18 == sub_1800DC9B0 )
        sub_1800DC9B0(v16);
      else
        v18(v16);
    }
    goto LABEL_29;
  }
  v6 = -2147024882;
  sub_1800E45D0(retaddr, 818LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", 2147942414LL);
LABEL_29:
  if ( !v7 )
    goto LABEL_36;
  v26 = 0LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 36), 0xFFFFFFFF) == 1 )
  {
    v19 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v7 + 152LL);
    if ( v19 == sub_1800DC520 )
      sub_1800DC520(v7, 1);
    else
      v19(v7, 1);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
LABEL_35:
  v13 = v23;
LABEL_36:
  if ( v13 )
  {
    v23 = 0LL;
    v20 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
    if ( v20 == sub_1800DCC50 )
      sub_1800DCC50(v13);
    else
      v20(v13);
  }
  return v6;
}
