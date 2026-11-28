/*
 * XREFs of sub_1800DEDA0 @ 0x1800DEDA0
 * Callers:
 *     sub_1800DD460 @ 0x1800DD460 (sub_1800DD460.c)
 *     sub_18016DF30 @ 0x18016DF30 (sub_18016DF30.c)
 * Callees:
 *     sub_180010C28 @ 0x180010C28 (sub_180010C28.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 *     sub_1800DC520 @ 0x1800DC520 (sub_1800DC520.c)
 *     sub_1800DCE90 @ 0x1800DCE90 (sub_1800DCE90.c)
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800DEDA0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  char v6; // r15
  __int64 v7; // r14
  _QWORD *v8; // rdi
  __int64 *v9; // r15
  __int64 v10; // r14
  LPUNKNOWN v11; // r14
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rbx
  void (__fastcall *v18)(__int64); // rsi
  __int64 (__fastcall *v19)(__int64, char); // rbx
  HWND v21; // rcx
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // [rsp+28h] [rbp-49h] BYREF
  __int64 v28; // [rsp+30h] [rbp-41h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+38h] [rbp-39h] BYREF
  int v30; // [rsp+40h] [rbp-31h] BYREF
  _QWORD *v31; // [rsp+48h] [rbp-29h]
  __int64 v32; // [rsp+50h] [rbp-21h]
  __int64 v33; // [rsp+58h] [rbp-19h]
  RECT rcSrc; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-1h] BYREF
  tagRECT v36; // [rsp+80h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  v33 = -2LL;
  v3 = a3;
  v32 = a3;
  v6 = 0;
  v7 = 0LL;
  v31 = 0LL;
  v8 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v8[1] = &off_1805F0818;
    v9 = v8 + 3;
    v8[3] = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v10 = *v9;
      if ( *v9 )
      {
        *v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      ((void (__fastcall *)(LPUNKNOWN, _DWORD *, _QWORD *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &dword_1805F6828,
        v8 + 3);
    }
    v11 = ppunkMarshal;
    v6 = 0;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v11->Release)(v11);
    }
    *((_DWORD *)v8 + 9) = 1;
    *v8 = off_1805F5958;
    v8[1] = off_1805F59F8;
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
    *v8 = off_1805F5A40;
    v8[1] = off_1805F59F8;
    v8[5] = 0LL;
    v8[6] = 0LL;
    *((_DWORD *)v8 + 14) = 0;
    *((_BYTE *)v8 + 60) = 0;
    v8[10] = 0LL;
    *((_DWORD *)v8 + 22) = 0;
    *((_BYTE *)v8 + 92) = 0;
    v8[12] = 0LL;
    v8[13] = 0LL;
    v8[14] = 0LL;
    v8[15] = 0LL;
    v8[16] = 0LL;
    v7 = (__int64)v8;
    v31 = v8;
  }
  if ( !v7 )
  {
    v13 = -2147024882;
    sub_1800E45D0(retaddr, 98LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", 2147942414LL);
    goto LABEL_20;
  }
  v27 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &unk_1805F5C48, &v27);
  v13 = v12;
  if ( v12 < 0 )
  {
    v15 = (unsigned int)v12;
    v16 = 103LL;
    goto LABEL_16;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 32LL))(v27, &v30);
  v13 = v14;
  if ( v14 < 0 )
  {
    v15 = (unsigned int)v14;
    v16 = 107LL;
    goto LABEL_16;
  }
  if ( (unsigned int)(v30 - 2) > 1 )
  {
    v13 = -2147019873;
    v15 = 2147947423LL;
    v16 = 110LL;
LABEL_16:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v15);
    goto LABEL_17;
  }
  if ( v30 == 2 )
  {
    v24 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v27 + 24LL))(v27, &rcSrc);
    v13 = v24;
    if ( v24 < 0 )
    {
      v25 = 116LL;
LABEL_45:
      sub_1800E45D0(retaddr, v25, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v24);
      goto LABEL_17;
    }
    goto LABEL_32;
  }
  if ( v30 == 3 )
  {
    v6 = 1;
    v28 = 0LL;
    sub_1800DB3D8(&v28);
    v22 = sub_1800DCE90(v21, a2, &v28);
    v13 = v22;
    if ( v22 < 0 )
    {
      v26 = 125LL;
    }
    else
    {
      v22 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v28 + 56LL))(v28, &rcSrc);
      v13 = v22;
      if ( v22 >= 0 )
      {
        sub_1800DB3D8(&v28);
        goto LABEL_32;
      }
      v26 = 126LL;
    }
    sub_1800E45D0(retaddr, v26, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v22);
    sub_1800DB3D8(&v28);
    goto LABEL_17;
  }
LABEL_32:
  if ( CopyRect(&rcDst, &rcSrc) )
  {
    rcSrc.right = v3 + rcSrc.left;
    rcSrc.bottom = HIDWORD(v32) + rcSrc.top;
    if ( !v6 && EqualRect(&rcDst, &rcSrc) )
      goto LABEL_36;
    v24 = sub_180010C28(a1 - 80, 3, &rcSrc.left, &v36);
    v13 = v24;
    if ( v24 < 0 )
    {
      v25 = 141LL;
    }
    else
    {
      *(tagRECT *)(v7 + 64) = v36;
      *(_BYTE *)(v7 + 60) = 1;
      v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 296LL))(a2, v7);
      v13 = v24;
      if ( v24 >= 0 )
      {
LABEL_36:
        v13 = 0;
        goto LABEL_17;
      }
      v25 = 147LL;
    }
    goto LABEL_45;
  }
  v13 = sub_180047FCC((int)retaddr, 132, (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v23);
LABEL_17:
  v17 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    v18 = *(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL);
    if ( (char *)v18 == (char *)sub_1800DF4C0 )
      sub_1800DF4C0(v17);
    else
      v18(v17);
  }
LABEL_20:
  if ( v7 )
  {
    v31 = 0LL;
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
  }
  return v13;
}
