/*
 * XREFs of sub_1803F7D60 @ 0x1803F7D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015993C @ 0x18015993C (sub_18015993C.c)
 *     sub_180159990 @ 0x180159990 (sub_180159990.c)
 */

__int64 __fastcall sub_1803F7D60(__int64 a1, __int64 a2, __int64 a3, tagRECT *a4, _QWORD *a5)
{
  __int64 v9; // rdi
  _QWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  __int64 v14; // rbx
  __int64 v15; // r14
  float *v16; // rsi
  __int64 v17; // rdi
  double v18; // xmm2_8
  unsigned __int64 v19; // xmm0_8
  __int64 *v21; // [rsp+40h] [rbp-31h] BYREF
  _DWORD v22[2]; // [rsp+48h] [rbp-29h] BYREF
  float v23[3]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v24[12]; // [rsp+5Ch] [rbp-15h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+57h]

  v21 = 0LL;
  *a5 = 0LL;
  v9 = *(_QWORD *)(a1 + 304);
  v22[0] = a4->right - a4->left;
  v22[1] = a4->bottom - a4->top;
  sub_180008184((__int64 *)&v21);
  v10 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _DWORD *, _QWORD, _DWORD *, __int64 **))(*(_QWORD *)a2 + 64LL))(
          a2,
          a3,
          *v10,
          0x40000000LL,
          v22,
          0LL,
          dword_1805EE458,
          &v21);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 360;
LABEL_9:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp", v11);
    goto LABEL_10;
  }
  v14 = (__int64)v21;
  v15 = *v21;
  v16 = sub_180159990(a1 - 248, v23);
  v17 = sub_18015993C(a1 - 248, (__int64)v24);
  (*(void (__fastcall **)(__int64, __int64, float *))(v15 + 208))(v14, v17, v16);
  v18 = 1.0 - *(double *)(a1 - 40);
  rc = *a4;
  v19 = _mm_srli_si128((__m128i)rc, 8).m128i_u64[0];
  InflateRect(
    &rc,
    (int)((double)((int)v19 - rc.left) * v18 * -0.5),
    (int)((double)(HIDWORD(v19) - rc.top) * v18 * -0.5));
  v11 = (*(__int64 (__fastcall **)(__int64 *, tagRECT *, _QWORD, _QWORD))(*v21 + 24))(v21, &rc, 0LL, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 365;
    goto LABEL_9;
  }
  v11 = (*(__int64 (__fastcall **)(__int64 *, tagRECT *, __int64))(*v21 + 24))(v21, a4, 3LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 366;
    goto LABEL_9;
  }
  v11 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))*v21)(v21, &iid, a5);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 368;
    goto LABEL_9;
  }
LABEL_10:
  sub_180008184((__int64 *)&v21);
  return v12;
}
