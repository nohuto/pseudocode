/*
 * XREFs of sub_18008D0D0 @ 0x18008D0D0
 * Callers:
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 *     sub_18008DEF0 @ 0x18008DEF0 (sub_18008DEF0.c)
 *     sub_18008E1B0 @ 0x18008E1B0 (sub_18008E1B0.c)
 *     sub_1803FA090 @ 0x1803FA090 (sub_1803FA090.c)
 *     sub_1803FA210 @ 0x1803FA210 (sub_1803FA210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180037190 @ 0x180037190 (sub_180037190.c)
 *     sub_18003730C @ 0x18003730C (sub_18003730C.c)
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18008C28C @ 0x18008C28C (sub_18008C28C.c)
 *     sub_18008E1A0 @ 0x18008E1A0 (sub_18008E1A0.c)
 *     sub_18008E520 @ 0x18008E520 (sub_18008E520.c)
 *     sub_1800902C0 @ 0x1800902C0 (sub_1800902C0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3CC0 @ 0x1801E3CC0 (sub_1801E3CC0.c)
 */

__int64 __fastcall sub_18008D0D0(__int64 a1, int a2, char a3)
{
  _BYTE *v3; // r14
  unsigned __int8 (__fastcall *v7)(__int64); // rbx
  __m128i *v8; // rbx
  __int64 (__fastcall *v9)(_QWORD, __m128i *); // r15
  __m128i *v10; // rax
  __m128i v11; // xmm0
  __m128i *v12; // r15
  __int32 v13; // ebx
  __int64 (__fastcall *v14)(__m128i *, __m128i *); // r12
  __m128i *v15; // rax
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __int64 result; // rax
  int v19; // edx
  unsigned __int8 (__fastcall *v20)(_BYTE *); // rbx
  __m128i *v21; // rbx
  __int64 (__fastcall *v22)(_QWORD, __m128i *); // r15
  __m128i *v23; // rax
  __m128i v24; // xmm0
  __m128i *v25; // r15
  __int32 v26; // ebx
  __int64 (__fastcall *v27)(__m128i *, __m128i *); // r12
  __m128i *v28; // rax
  __m128i v29; // xmm0
  __m128i v30; // xmm1
  int v31; // edx
  int v32; // edx
  unsigned __int8 (__fastcall *v33)(_BYTE *); // rbx
  __m128i *v34; // rbx
  __int64 (__fastcall *v35)(_QWORD, __m128i *); // r15
  __m128i *v36; // rax
  __m128i v37; // xmm0
  __m128i *v38; // rbx
  __int32 v39; // r15d
  __int64 (__fastcall *v40)(__m128i *, __m128i *); // r12
  __m128i *v41; // rax
  __m128i v42; // xmm0
  __m128i v43; // xmm1
  int v44; // ebx
  unsigned __int8 (__fastcall *v45)(_BYTE *); // rbx
  __m128i *v46; // rbx
  __int64 (__fastcall *v47)(_QWORD, __m128i *); // rdi
  __m128i *v48; // rax
  __m128i v49; // xmm0
  __m128i *v50; // rdi
  __int32 v51; // ebx
  __int64 (__fastcall *v52)(__m128i *, __m128i *); // r15
  __m128i *v53; // rax
  __m128i v54; // xmm0
  __m128i v55; // xmm1
  int *(__fastcall *v56)(__int64, int *); // rdi
  __int64 (__fastcall *v57)(_BYTE *); // rbx
  char v58; // al
  bool v59; // zf
  int v60; // eax
  __int64 (__fastcall *v61)(_QWORD, __m128i *); // rdi
  _DWORD *v62; // rax
  _DWORD *v63; // rax
  _DWORD *v64; // rax
  int v65; // ebx
  _DWORD *v66; // rax
  int v67; // edi
  DOUBLE v68; // xmm0_8
  __int64 v69; // rax
  DOUBLE v70; // xmm6_8
  __m128i si128; // xmm1
  int v72; // eax
  __int64 v73; // rax
  _QWORD *v74; // rax
  int v75; // eax
  char v76; // bl
  __int64 v77; // rax
  char v78; // di
  __int64 v79; // rax
  int v80; // eax
  char v81; // bl
  PROPERTYID v82; // edi
  DOUBLE v83; // xmm0_8
  __int64 v84; // [rsp+38h] [rbp-39h] BYREF
  char v85[8]; // [rsp+40h] [rbp-31h] BYREF
  __m128i v86; // [rsp+48h] [rbp-29h] BYREF
  __m128i v87; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v88[16]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v89[16]; // [rsp+78h] [rbp+7h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  LODWORD(v84) = 0;
  v3 = (_BYTE *)(a1 + 200);
  v7 = *(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 200) + 96LL);
  if ( (char *)v7 != (char *)sub_18008E1A0 )
  {
    if ( !v7(a1 + 200) )
      goto LABEL_3;
LABEL_49:
    v62 = (_DWORD *)sub_18003730C(a1, (__int64)v88);
    v13 = v62[2] - *v62;
    result = sub_180037190(a1, (__int64)v89);
    v19 = *(_DWORD *)result - *(_DWORD *)(result + 8);
    goto LABEL_8;
  }
  if ( (*(_BYTE *)(a1 + 280) & 1) != 0 )
    goto LABEL_49;
LABEL_3:
  v8 = *(__m128i **)(a1 + 240);
  v9 = *(__int64 (__fastcall **)(_QWORD, __m128i *))(v8->m128i_i64[0] + 32);
  if ( (char *)v9 == (char *)sub_1800902C0 )
  {
    v10 = &v87;
    v87 = v8[34];
  }
  else
  {
    v10 = (__m128i *)v9(*(_QWORD *)(a1 + 240), &v87);
  }
  v11 = *v10;
  v12 = *(__m128i **)(a1 + 240);
  LODWORD(v84) = -*(_DWORD *)(a1 + 48);
  HIDWORD(v84) = -*(_DWORD *)(a1 + 52);
  v86 = v11;
  v13 = _mm_srli_si128(v11, 8).m128i_i32[1] - v11.m128i_i32[1];
  v14 = *(__int64 (__fastcall **)(__m128i *, __m128i *))(v12->m128i_i64[0] + 40);
  if ( (char *)v14 == (char *)sub_180090130 )
  {
    v15 = &v86;
    v86 = v12[35];
  }
  else
  {
    v15 = (__m128i *)v14(v12, &v86);
  }
  v16 = *v15;
  LODWORD(v84) = -*(_DWORD *)(a1 + 48);
  v17 = _mm_srli_si128(v16, 8);
  HIDWORD(v84) = -*(_DWORD *)(a1 + 52);
  v87 = v16;
  result = (unsigned int)(v17.m128i_i32[1] - HIDWORD(v84));
  v19 = v16.m128i_i32[1] - v17.m128i_i32[1];
LABEL_8:
  if ( a2 <= v13 + v19 )
  {
    v20 = *(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v3 + 96LL);
    if ( (char *)v20 == (char *)sub_18008E1A0 )
    {
      if ( (v3[80] & 1) == 0 )
      {
LABEL_11:
        v21 = *(__m128i **)(a1 + 240);
        v22 = *(__int64 (__fastcall **)(_QWORD, __m128i *))(v21->m128i_i64[0] + 32);
        if ( (char *)v22 == (char *)sub_1800902C0 )
        {
          v23 = &v87;
          v87 = v21[34];
        }
        else
        {
          v23 = (__m128i *)v22(*(_QWORD *)(a1 + 240), &v87);
        }
        v24 = *v23;
        v25 = *(__m128i **)(a1 + 240);
        LODWORD(v84) = -*(_DWORD *)(a1 + 48);
        HIDWORD(v84) = -*(_DWORD *)(a1 + 52);
        v86 = v24;
        v26 = _mm_srli_si128(v24, 8).m128i_i32[1] - v24.m128i_i32[1];
        v27 = *(__int64 (__fastcall **)(__m128i *, __m128i *))(v25->m128i_i64[0] + 40);
        if ( (char *)v27 == (char *)sub_180090130 )
        {
          v28 = &v86;
          v86 = v25[35];
        }
        else
        {
          v28 = (__m128i *)v27(v25, &v86);
        }
        v29 = *v28;
        LODWORD(v84) = -*(_DWORD *)(a1 + 48);
        v30 = _mm_srli_si128(v29, 8);
        HIDWORD(v84) = -*(_DWORD *)(a1 + 52);
        v87 = v29;
        result = (unsigned int)(v30.m128i_i32[1] - HIDWORD(v84));
        v31 = v29.m128i_i32[1] - v30.m128i_i32[1];
        goto LABEL_16;
      }
    }
    else if ( !v20(v3) )
    {
      goto LABEL_11;
    }
    v63 = (_DWORD *)sub_18003730C(a1, (__int64)v89);
    v26 = v63[2] - *v63;
    result = sub_180037190(a1, (__int64)&v87);
    v31 = *(_DWORD *)result - *(_DWORD *)(result + 8);
LABEL_16:
    v32 = v26 + v31;
    goto LABEL_17;
  }
  v32 = a2;
LABEL_17:
  if ( v32 > 0 )
  {
    a2 = 0;
    goto LABEL_33;
  }
  v33 = *(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v3 + 96LL);
  if ( (char *)v33 != (char *)sub_18008E1A0 )
  {
    if ( !v33(v3) )
      goto LABEL_20;
LABEL_61:
    v64 = (_DWORD *)sub_18003730C(a1, (__int64)v89);
    v65 = v64[2] - *v64;
    result = sub_180037190(a1, (__int64)v88);
    v44 = *(_DWORD *)result + v65 - *(_DWORD *)(result + 8);
    goto LABEL_25;
  }
  if ( (v3[80] & 1) != 0 )
    goto LABEL_61;
LABEL_20:
  v34 = *(__m128i **)(a1 + 240);
  v35 = *(__int64 (__fastcall **)(_QWORD, __m128i *))(v34->m128i_i64[0] + 32);
  if ( (char *)v35 == (char *)sub_1800902C0 )
  {
    v36 = &v87;
    v87 = v34[34];
  }
  else
  {
    v36 = (__m128i *)v35(*(_QWORD *)(a1 + 240), &v87);
  }
  v37 = *v36;
  v38 = *(__m128i **)(a1 + 240);
  LODWORD(v84) = -*(_DWORD *)(a1 + 48);
  HIDWORD(v84) = -*(_DWORD *)(a1 + 52);
  v86 = v37;
  v39 = _mm_srli_si128(v37, 8).m128i_i32[1] - v37.m128i_i32[1];
  v40 = *(__int64 (__fastcall **)(__m128i *, __m128i *))(v38->m128i_i64[0] + 40);
  if ( (char *)v40 == (char *)sub_180090130 )
  {
    v41 = &v86;
    v86 = v38[35];
  }
  else
  {
    v41 = (__m128i *)v40(v38, &v86);
  }
  v42 = *v41;
  LODWORD(v84) = -*(_DWORD *)(a1 + 48);
  v43 = _mm_srli_si128(v42, 8);
  HIDWORD(v84) = -*(_DWORD *)(a1 + 52);
  result = (unsigned int)(v43.m128i_i32[1] - HIDWORD(v84));
  v87 = v42;
  v44 = v39 + v42.m128i_i32[1] - v43.m128i_i32[1];
LABEL_25:
  if ( a2 > v44 )
    goto LABEL_33;
  v45 = *(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v3 + 96LL);
  if ( (char *)v45 != (char *)sub_18008E1A0 )
  {
    if ( !v45(v3) )
      goto LABEL_28;
LABEL_65:
    v66 = (_DWORD *)sub_18003730C(a1, (__int64)v89);
    v67 = v66[2] - *v66;
    result = sub_180037190(a1, (__int64)&v87);
    a2 = *(_DWORD *)result + v67 - *(_DWORD *)(result + 8);
    goto LABEL_33;
  }
  if ( (v3[80] & 1) != 0 )
    goto LABEL_65;
LABEL_28:
  v46 = *(__m128i **)(a1 + 240);
  v47 = *(__int64 (__fastcall **)(_QWORD, __m128i *))(v46->m128i_i64[0] + 32);
  if ( (char *)v47 == (char *)sub_1800902C0 )
  {
    v48 = &v87;
    v87 = v46[34];
  }
  else
  {
    v48 = (__m128i *)v47(*(_QWORD *)(a1 + 240), &v87);
  }
  v49 = *v48;
  v50 = *(__m128i **)(a1 + 240);
  LODWORD(v84) = -*(_DWORD *)(a1 + 48);
  HIDWORD(v84) = -*(_DWORD *)(a1 + 52);
  v86 = v49;
  v51 = _mm_srli_si128(v49, 8).m128i_i32[1] - v49.m128i_i32[1];
  v52 = *(__int64 (__fastcall **)(__m128i *, __m128i *))(v50->m128i_i64[0] + 40);
  if ( (char *)v52 == (char *)sub_180090130 )
  {
    v53 = &v86;
    v86 = v50[35];
  }
  else
  {
    v53 = (__m128i *)v52(v50, &v86);
  }
  v54 = *v53;
  LODWORD(v84) = -*(_DWORD *)(a1 + 48);
  v55 = _mm_srli_si128(v54, 8);
  HIDWORD(v84) = -*(_DWORD *)(a1 + 52);
  result = (unsigned int)(v55.m128i_i32[1] - HIDWORD(v84));
  v87 = v54;
  a2 = v51 + v54.m128i_i32[1] - v55.m128i_i32[1];
LABEL_33:
  if ( a2 == *(_DWORD *)(a1 + 248) )
  {
    if ( !a3 )
      return result;
    goto LABEL_35;
  }
  v68 = (*(double (__fastcall **)(_BYTE *))(*(_QWORD *)v3 + 48LL))(v3);
  v69 = *(_QWORD *)v3;
  v70 = v68;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1806DCEC0);
  *(_DWORD *)(a1 + 248) = a2;
  v87 = si128;
  v59 = (*(unsigned __int8 (__fastcall **)(_BYTE *))(v69 + 96))(v3) == 0;
  v72 = *(_DWORD *)(a1 + 248);
  if ( v59 )
  {
    v87.m128i_i32[3] += v72;
    v87.m128i_i32[1] += v72;
  }
  else
  {
    v87.m128i_i32[0] += v72;
    v87.m128i_i32[2] += v72;
  }
  v73 = *(_QWORD *)a1;
  v85[0] = 1;
  v74 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(v73 + 384))(a1, v88);
  v75 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __m128i *, char *))(*(_QWORD *)*v74 + 56LL))(
          *v74,
          3LL,
          a1,
          &v87,
          v85);
  if ( v75 < 0 )
  {
    sub_180145174(retaddr, 324LL, "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp", (unsigned int)v75);
LABEL_73:
    v76 = 1;
    goto LABEL_74;
  }
  if ( v85[0] )
    goto LABEL_73;
  v76 = 0;
LABEL_74:
  sub_1801357AC(v88);
  if ( v76 )
    (*(void (__fastcall **)(_QWORD, __m128i *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 216) + 24LL))(
      *(_QWORD *)(a1 + 216),
      &v87,
      0LL,
      0LL);
  v77 = *(_QWORD *)a1;
  v78 = 2;
  v84 = 0LL;
  if ( *(_QWORD *)(*(__int64 (__fastcall **)(__int64, __m128i *))(v77 + 24))(a1, &v86) )
  {
    v78 = 6;
    v79 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v88);
    v80 = sub_1801E3CC0(v79, &v84);
    if ( v80 >= 0 )
    {
      v81 = 1;
      goto LABEL_80;
    }
    sub_180145174(retaddr, 332LL, "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp", (unsigned int)v80);
  }
  v81 = 0;
LABEL_80:
  if ( (v78 & 4) != 0 )
  {
    v78 &= ~4u;
    sub_1800905C0(v88);
  }
  if ( (v78 & 2) != 0 )
    sub_1800905C0(&v86);
  if ( v81 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 40LL))(v84);
  v82 = 30055;
  if ( (*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v3 + 96LL))(v3) )
    v82 = 30053;
  v83 = (*(double (__fastcall **)(_BYTE *))(*(_QWORD *)v3 + 48LL))(v3);
  sub_18008C28C(a1, v82, v70, v83);
  sub_180008184(&v84);
LABEL_35:
  v56 = *(int *(__fastcall **)(__int64, int *))(**(_QWORD **)(a1 + 240) + 32LL);
  if ( (char *)v56 == (char *)sub_1800902C0 )
  {
    sub_1800902C0(*(_QWORD *)(a1 + 240), &v86);
  }
  else if ( v56 == sub_180037600 )
  {
    sub_180037600(*(_QWORD *)(a1 + 240), v86.m128i_i32);
  }
  else
  {
    v56(*(_QWORD *)(a1 + 240), v86.m128i_i32);
  }
  v57 = *(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v3 + 96LL);
  if ( (char *)v57 == (char *)sub_18008E1A0 )
    v58 = sub_18008E1A0(v3);
  else
    v58 = v57(v3);
  v59 = v58 == 0;
  v60 = -*(_DWORD *)(a1 + 248);
  if ( v59 )
  {
    v86.m128i_i32[3] -= *(_DWORD *)(a1 + 248);
    v86.m128i_i32[1] += v60;
  }
  else
  {
    v86.m128i_i32[0] -= *(_DWORD *)(a1 + 248);
    v86.m128i_i32[2] += v60;
  }
  v61 = *(__int64 (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)(a1 + 240) + 56LL);
  if ( (char *)v61 == (char *)sub_18008E520 )
    return sub_18008E520(*(_QWORD *)(a1 + 240), &v86);
  else
    return v61(*(_QWORD *)(a1 + 240), &v86);
}
