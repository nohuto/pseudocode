/*
 * XREFs of sub_180010C28 @ 0x180010C28
 * Callers:
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 *     sub_1800DEDA0 @ 0x1800DEDA0 (sub_1800DEDA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180010D28 @ 0x180010D28 (sub_180010D28.c)
 *     sub_1800DA3D0 @ 0x1800DA3D0 (sub_1800DA3D0.c)
 *     sub_1800DD2C0 @ 0x1800DD2C0 (sub_1800DD2C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E38FC @ 0x1804E38FC (sub_1804E38FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180010C28(__int64 a1, int a2, LONG *a3, tagRECT *a4)
{
  LONG v8; // ecx
  LONG v9; // edx
  LONG v10; // esi
  BOOL v11; // eax
  RECT si128; // xmm0
  unsigned int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  int v19; // eax
  LONG v20; // edx
  LONG v21; // eax
  int v22; // edx
  LONG v23; // r8d
  unsigned __int64 v24; // [rsp+48h] [rbp-59h] BYREF
  __int64 v25; // [rsp+50h] [rbp-51h] BYREF
  _DWORD v26[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v27; // [rsp+60h] [rbp-41h]
  __int64 v28; // [rsp+68h] [rbp-39h]
  RECT rcSrc1; // [rsp+78h] [rbp-29h] BYREF
  RECT rcSrc2; // [rsp+88h] [rbp-19h] BYREF
  RECT v31; // [rsp+98h] [rbp-9h] BYREF
  tagRECT rcDst; // [rsp+A8h] [rbp+7h] BYREF
  tagRECT rc; // [rsp+B8h] [rbp+17h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v28 = -2LL;
  SetRectEmpty(a4);
  v8 = *a3;
  rcSrc1.left = *a3;
  v9 = a3[1];
  rcSrc1.top = v9;
  rcSrc1.right = a3[2];
  rcSrc1.bottom = a3[3];
  v10 = 0;
  if ( a2 )
  {
    if ( a2 != 2 )
      goto LABEL_3;
    v24 = __PAIR64__(v9, v8);
    *(_QWORD *)&v31.left = __PAIR64__(v9, v8);
    v25 = 0LL;
    v15 = *(_QWORD *)(a1 + 144);
    sub_180008184(&v25);
    v16 = (*(__int64 (__fastcall **)(__int64, RECT *, const GUID *, const IID *, __int64 *))(*(_QWORD *)v15 + 96LL))(
            v15,
            &v31,
            &stru_1805F6A78,
            &stru_1805F6A88,
            &v25);
    v17 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0(retaddr, 1059LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v16);
LABEL_13:
      sub_180008184(&v25);
      return v17;
    }
    LODWORD(v27) = rcSrc1.right - rcSrc1.left;
    HIDWORD(v27) = rcSrc1.bottom - rcSrc1.top;
    v24 = 0LL;
    sub_1800DA3D0(&v24);
    v19 = sub_1800DD2C0(v18, &v24);
    v17 = v19;
    if ( v19 < 0 )
    {
      sub_1800E45D0(retaddr, 1066LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v19);
      sub_1800DA3D0(&v24);
      goto LABEL_13;
    }
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int, unsigned __int64, _DWORD *))(**(_QWORD **)(a1 + 168)
                                                                                              + 48LL))(
      *(_QWORD *)(a1 + 168),
      v27,
      v25,
      0LL,
      1,
      v24,
      v26);
    rcSrc1.right = v26[0] + rcSrc1.left;
    rcSrc1.bottom = v26[1] + rcSrc1.top;
    sub_1800DA3D0(&v24);
    sub_180008184(&v25);
  }
  else
  {
    v31 = rcSrc1;
    v14 = sub_1804E38FC(a3);
    SHCORE_260(v14, v14, &v31, &rcSrc1);
  }
LABEL_3:
  rcSrc2 = 0LL;
  if ( (int)sub_180010D28(a1, &rcSrc1, &rcSrc2) < 0 && (int)sub_180010D28(a1, 0LL, &rcSrc2) < 0 )
  {
    *a4 = rcSrc1;
    return 0LL;
  }
  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  UnionRect(&rcDst, &rcSrc1, &rcSrc2);
  v11 = EqualRect(&rcDst, &rcSrc2);
  rc = 0LL;
  if ( v11 )
  {
    si128 = rcSrc1;
LABEL_6:
    *a4 = si128;
    return 0LL;
  }
  if ( rcSrc1.right - rcSrc1.left <= rcSrc2.right - rcSrc2.left
    && rcSrc1.bottom - rcSrc1.top <= rcSrc2.bottom - rcSrc2.top )
  {
    v20 = rcSrc2.left - rcSrc1.left;
    if ( rcSrc2.left - rcSrc1.left < 0 )
      v20 = 0;
    v21 = 0;
    if ( rcSrc2.right - rcSrc1.right < 0 )
      v21 = rcSrc2.right - rcSrc1.right;
    v22 = v21 + v20;
    v23 = rcSrc2.top - rcSrc1.top;
    if ( rcSrc2.top - rcSrc1.top < 0 )
      v23 = 0;
    if ( rcSrc2.bottom - rcSrc1.bottom < 0 )
      v10 = rcSrc2.bottom - rcSrc1.bottom;
    rc = rcSrc1;
    OffsetRect(&rc, v22, v10 + v23);
    si128 = (RECT)_mm_load_si128((const __m128i *)&rc);
    goto LABEL_6;
  }
  v17 = -2147024809;
  sub_1800E45D0(retaddr, 1104LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", 2147942487LL);
  return v17;
}
