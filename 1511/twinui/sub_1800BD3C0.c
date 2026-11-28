/*
 * XREFs of sub_1800BD3C0 @ 0x1800BD3C0
 * Callers:
 *     sub_1800BCC0C @ 0x1800BCC0C (sub_1800BCC0C.c)
 *     sub_1800BE5E0 @ 0x1800BE5E0 (sub_1800BE5E0.c)
 * Callees:
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008BDE0 @ 0x18008BDE0 (sub_18008BDE0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800BD3C0(__int64 a1, const IID *a2, void **a3)
{
  int v6; // edi
  HRESULT (__fastcall ***v7)(void *, const IID *, void **); // rax
  HRESULT (__fastcall ***v8)(void *, const IID *, void **); // rbx
  HRESULT (__fastcall *v9)(void *, const IID *, void **); // rdi
  int v10; // eax
  __int64 (__fastcall *v11)(volatile signed __int32 *); // rsi
  __int64 *v12; // rsi
  __int64 *v13; // rbp
  __int64 (__fastcall *v14)(__int64, __int64); // rdi
  int v15; // eax
  HRESULT (__fastcall *v16)(void *, const IID *, void **); // rdi
  HRESULT v17; // eax
  volatile signed __int32 *v18; // rbx
  __int64 (__fastcall *v19)(volatile signed __int32 *); // rsi
  __int64 v21; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  HRESULT (__fastcall ***v23)(void *, const IID *, void **); // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v23 = 0LL;
  v6 = -2147024882;
  v7 = (HRESULT (__fastcall ***)(void *, const IID *, void **))operator new(
                                                                 0x48uLL,
                                                                 (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 8) = 0;
    *v7 = (HRESULT (__fastcall **)(void *, const IID *, void **))&off_1805EEB30;
    v7[1] = (HRESULT (__fastcall **)(void *, const IID *, void **))off_1805EEAF8;
    v7[2] = (HRESULT (__fastcall **)(void *, const IID *, void **))off_1805EEAC0;
    *((_DWORD *)v7 + 6) = 1;
    *((_DWORD *)v7 + 7) = 4;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
    goto LABEL_28;
  v9 = **v8;
  v10 = v9 == sub_18008BD20 ? sub_18008BD20(v8, &stru_1805EEB80, (void **)&v23) : v9(v8, &stru_1805EEB80, (void **)&v23);
  v6 = v10;
  v11 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v8)[2];
  if ( v11 == sub_18008BDE0 )
    sub_18008BDE0((volatile signed __int32 *)v8);
  else
    v11((volatile signed __int32 *)v8);
  if ( v6 < 0 )
  {
LABEL_28:
    v21 = 164LL;
LABEL_29:
    sub_1800E45D0(retaddr, v21, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", (unsigned int)v6);
    goto LABEL_17;
  }
  v12 = *(__int64 **)(a1 + 48);
  v13 = &v12[*(_QWORD *)(a1 + 56)];
  if ( v12 == v13 )
  {
LABEL_14:
    v16 = **v23;
    if ( v16 == sub_18008BD20 )
      v17 = sub_18008BD20(v23, a2, a3);
    else
      v17 = v16(v23, a2, a3);
    v6 = v17;
    if ( v17 >= 0 )
      goto LABEL_17;
    v21 = 169LL;
    goto LABEL_29;
  }
  while ( 1 )
  {
    v14 = (__int64 (__fastcall *)(__int64, __int64))(*v23)[5];
    v15 = v14 == sub_18008BD40 ? sub_18008BD40((__int64)v23, *v12) : v14((__int64)v23, *v12);
    v6 = v15;
    if ( v15 < 0 )
      break;
    if ( ++v12 == v13 )
      goto LABEL_14;
  }
  sub_1800E45D0(retaddr, 167LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", (unsigned int)v15);
LABEL_17:
  v18 = (volatile signed __int32 *)v23;
  if ( v23 )
  {
    v23 = 0LL;
    v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL);
    if ( v19 == sub_18008BDE0 )
      sub_18008BDE0(v18);
    else
      v19(v18);
  }
  return (unsigned int)v6;
}
