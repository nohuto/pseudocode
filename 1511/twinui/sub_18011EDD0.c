/*
 * XREFs of sub_18011EDD0 @ 0x18011EDD0
 * Callers:
 *     sub_18002F53C @ 0x18002F53C (sub_18002F53C.c)
 *     sub_180090F80 @ 0x180090F80 (sub_180090F80.c)
 *     sub_1803F2044 @ 0x1803F2044 (sub_1803F2044.c)
 *     sub_1803FB334 @ 0x1803FB334 (sub_1803FB334.c)
 * Callees:
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 *     sub_18008CCD0 @ 0x18008CCD0 (sub_18008CCD0.c)
 *     sub_180090150 @ 0x180090150 (sub_180090150.c)
 *     sub_180090EF0 @ 0x180090EF0 (sub_180090EF0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int128 *__fastcall sub_18011EDD0(
        __int128 *a1,
        volatile signed __int32 *a2,
        volatile signed __int32 *a3,
        __int128 *a4)
{
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v7)(_QWORD); // r8
  __int64 (__fastcall *v8)(_QWORD); // r9
  _QWORD *(__fastcall *v9)(__int64, _QWORD *); // rdi
  _DWORD *v10; // rax
  unsigned __int64 v11; // rdx
  __m128i v12; // xmm0
  int v13; // ecx
  _QWORD *(__fastcall *v14)(__int64, _QWORD *); // rdi
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(_QWORD); // rsi
  __int64 *v17; // rax
  volatile signed __int32 *v18; // rcx
  volatile signed __int32 *v19; // rdi
  void (__fastcall *v20)(_QWORD, _QWORD, _QWORD, _QWORD); // rsi
  __int64 v21; // rsi
  __int64 (__fastcall *v22)(__int64); // rsi
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, char); // rsi
  __int128 *v25; // r12
  char v27; // al
  _QWORD v28[2]; // [rsp+28h] [rbp-29h] BYREF
  __int64 v29; // [rsp+38h] [rbp-19h] BYREF
  __int64 v30; // [rsp+40h] [rbp-11h]
  __int64 v31; // [rsp+48h] [rbp-9h]
  __int64 v32; // [rsp+50h] [rbp-1h]
  __int128 *v33; // [rsp+58h] [rbp+7h]
  __int128 v34; // [rsp+60h] [rbp+Fh] BYREF

  v4 = a2;
  v33 = a1;
  if ( a2 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 8LL))(a2);
LABEL_3:
  v7 = sub_180145D10;
  v8 = sub_180141DA0;
  while ( v4 )
  {
    if ( a3 )
    {
      if ( (unsigned int)sub_1800C113C(v4, a3) )
        break;
      v7 = sub_180145D10;
      v8 = sub_180141DA0;
    }
    v9 = *(_QWORD *(__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 120LL);
    if ( v9 == sub_18006B300 )
    {
      LODWORD(v31) = -*((_DWORD *)v4 + 12);
      HIDWORD(v31) = -*((_DWORD *)v4 + 13);
      v28[0] = v31;
      v10 = v28;
      goto LABEL_8;
    }
    if ( v9 == sub_18008DB00 )
    {
      v22 = *(__int64 (__fastcall **)(__int64))(*((_QWORD *)v4 + 25) + 96LL);
      if ( v22 == sub_18008E1A0 )
      {
        if ( (v4[70] & 1) == 0 )
          goto LABEL_25;
      }
      else
      {
        v27 = ((__int64 (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD), _QWORD))v22)(
                v4 + 50,
                sub_18008E1A0,
                sub_180145D10,
                sub_180141DA0,
                v28[0]);
        v7 = sub_180145D10;
        v8 = sub_180141DA0;
        if ( !v27 )
        {
LABEL_25:
          LODWORD(v32) = -*((_DWORD *)v4 + 12);
          HIDWORD(v32) = -(*((_DWORD *)v4 + 13) + *((_DWORD *)v4 + 62));
          v28[0] = v32;
          v10 = v28;
          goto LABEL_8;
        }
      }
      LODWORD(v30) = -(*((_DWORD *)v4 + 12) + *((_DWORD *)v4 + 62));
      HIDWORD(v30) = -*((_DWORD *)v4 + 13);
      v28[0] = v30;
      v10 = v28;
    }
    else
    {
      v10 = (_DWORD *)((__int64 (__fastcall *)(volatile signed __int32 *, _QWORD *, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v9)(
                        v4,
                        v28,
                        sub_180145D10,
                        sub_180141DA0);
      v7 = sub_180145D10;
      v8 = sub_180141DA0;
    }
LABEL_8:
    v11 = (unsigned int)-v10[1];
    v13 = -*v10;
    v34 = *a4;
    v12 = (__m128i)v34;
    DWORD2(v34) += v13;
    HIDWORD(v34) += v11;
    DWORD1(v34) += v11;
    LODWORD(v34) = v13 + _mm_cvtsi128_si32(v12);
    *a4 = v34;
    v14 = *(_QWORD *(__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 24LL);
    if ( v14 == sub_180076180 )
    {
      v15 = *((_QWORD *)v4 + 9);
      v29 = v15;
      if ( v15 )
      {
        v16 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL);
        if ( v16 == sub_180141DA0 )
        {
          sub_180141DA0(v15);
        }
        else if ( v16 == sub_180145D10 )
        {
          sub_180145D10(v15);
        }
        else
        {
          ((void (__fastcall *)(__int64, unsigned __int64, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v16)(
            v15,
            v11,
            sub_180145D10,
            sub_180141DA0);
        }
      }
      v17 = &v29;
LABEL_14:
      v18 = (volatile signed __int32 *)*v17;
      *v17 = 0LL;
      goto LABEL_15;
    }
    v17 = (__int64 *)((__int64 (__fastcall *)(volatile signed __int32 *, __int64 *, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v14)(
                       v4,
                       &v29,
                       sub_180145D10,
                       sub_180141DA0);
    v11 = (unsigned __int64)&v34;
    v18 = 0LL;
    if ( &v34 != (__int128 *)v17 )
      goto LABEL_14;
LABEL_15:
    v19 = v4;
    *(_QWORD *)&v34 = v4;
    v4 = v18;
    v20 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 16LL);
    if ( (char *)v20 == (char *)sub_180090BC0 )
    {
      if ( _InterlockedExchangeAdd(v19 + 53, 0xFFFFFFFF) == 1 )
      {
        v23 = v34;
        v24 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v34 + 648LL);
        if ( v24 == sub_18005EA50 )
        {
          sub_18005EA50(v34, 1);
          goto LABEL_29;
        }
        goto LABEL_51;
      }
    }
    else if ( (char *)v20 == (char *)sub_180090A10 )
    {
      if ( _InterlockedExchangeAdd(v19 + 53, 0xFFFFFFFF) == 1 )
      {
        v23 = v34;
        v24 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v34 + 648LL);
        if ( v24 == sub_18008CCD0 )
        {
          sub_18008CCD0(v34, 1);
          goto LABEL_29;
        }
        goto LABEL_51;
      }
    }
    else if ( (char *)v20 == (char *)sub_180090870 )
    {
      if ( _InterlockedExchangeAdd(v19 + 61, 0xFFFFFFFF) == 1 )
      {
        v23 = v34;
        v24 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v34 + 648LL);
        if ( (char *)v24 == (char *)sub_180090150 )
        {
          sub_180090150((void *)v34, 1);
          goto LABEL_29;
        }
LABEL_51:
        ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))v24)(
          v23,
          1LL,
          v7,
          v8);
LABEL_29:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else if ( (char *)v20 == (char *)sub_180090EF0 )
    {
      sub_180090EF0(v19);
    }
    else if ( (char *)v20 == (char *)sub_1800964C0 )
    {
      sub_1800964C0((char *)v19);
    }
    else
    {
      v20(v19, v11, v7, v8);
    }
    v21 = v29;
    v7 = sub_180145D10;
    v8 = sub_180141DA0;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD)))(*(_QWORD *)v21 + 16LL))(
        v21,
        sub_18008E1A0,
        sub_180145D10,
        sub_180141DA0);
      goto LABEL_3;
    }
  }
  v25 = v33;
  *v33 = *a4;
  if ( v4 )
    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, __int64 (__fastcall *)(_QWORD), __int64 (__fastcall *)(_QWORD), _QWORD))(*(_QWORD *)v4 + 16LL))(
      v4,
      *(_QWORD *)v4,
      v7,
      v8,
      v28[0]);
  return v25;
}
