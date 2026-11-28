/*
 * XREFs of sub_1805C9D48 @ 0x1805C9D48
 * Callers:
 *     sub_1805C9318 @ 0x1805C9318 (sub_1805C9318.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802F2610 @ 0x1802F2610 (sub_1802F2610.c)
 *     sub_1805C4F7C @ 0x1805C4F7C (sub_1805C4F7C.c)
 *     sub_1805C501C @ 0x1805C501C (sub_1805C501C.c)
 */

unsigned __int64 __fastcall sub_1805C9D48(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7,
        __int64 *a8)
{
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned int v14; // r15d
  unsigned int v15; // r12d
  __int64 v16; // rcx
  _DWORD *v17; // rax
  int v18; // r9d
  int v19; // r10d
  int v20; // r11d
  int v21; // eax
  int v22; // r10d
  int v23; // ecx
  unsigned int v24; // r8d
  int v25; // eax
  _DWORD *v26; // rax
  int v27; // r9d
  unsigned int v29; // [rsp+20h] [rbp-69h]
  unsigned int v31; // [rsp+28h] [rbp-61h]
  __int64 v32; // [rsp+30h] [rbp-59h] BYREF
  int v33; // [rsp+38h] [rbp-51h] BYREF
  int v34; // [rsp+3Ch] [rbp-4Dh]
  __int64 v35; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v36; // [rsp+48h] [rbp-41h]
  int v37; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v38; // [rsp+58h] [rbp-31h]
  __int128 v39; // [rsp+60h] [rbp-29h]
  __int128 v40; // [rsp+70h] [rbp-19h]
  int v41; // [rsp+E8h] [rbp+5Fh]

  v41 = a4;
  v38 = a8;
  v10 = a2;
  v11 = *(_QWORD *)(a1 + 8);
  v32 = a4;
  v12 = *(_QWORD *)(v11 + 8 * a2);
  sub_1805C4F7C((__int64)a7, &v35, *(_DWORD *)(v12 + 24));
  sub_1805C501C(v13, &v33, *(_DWORD *)(v12 + 24));
  if ( *(_DWORD *)(v12 + 44) == 1 )
  {
    if ( *(_BYTE *)(a1 + 124) )
      sub_1802F2610(v12, 0);
    else
      *(_BYTE *)(a1 + 72) = 1;
  }
  v14 = a3;
  v15 = v32;
  v36 = a2 + 4;
  v29 = HIDWORD(a3);
  v31 = HIDWORD(v32);
  do
  {
    sub_1805C4F7C((__int64)a7, &v32, *(_DWORD *)(v12 + 24));
    v17 = sub_1805C4F7C(v16, &v37, 3);
    if ( v32 != *(_QWORD *)v17 || *(_DWORD *)(v12 + 44) != 1 && v10 != a2 )
      break;
    if ( v10 >= v36 )
      break;
    if ( *(_DWORD *)v12 == *(_DWORD *)(a1 + 116) )
    {
      ++v36;
      *v38 = v12;
    }
    else
    {
      v21 = v14 + v19;
      *(_DWORD *)(v12 + 88) = 0;
      v22 = v33;
      v23 = v29 + v34;
      DWORD2(v40) = v21;
      *(_DWORD *)(v12 + 92) = a5;
      v24 = HIDWORD(v35) + v31;
      HIDWORD(v39) = HIDWORD(v35) + v31;
      *(_QWORD *)&v39 = __PAIR64__(v31, v15);
      DWORD2(v39) = v20 + v15;
      *(_QWORD *)&v40 = __PAIR64__(v29, v14);
      HIDWORD(v40) = v23;
      *(_OWORD *)(v12 + 56) = v39;
      *(_OWORD *)(v12 + 72) = v40;
      v18 = v41;
      v25 = a7[1];
      if ( v15 == v20 + v41 )
      {
        v31 = v24;
        v14 -= v22 + v25;
        v29 += v34 + a7[2];
        v15 -= v20;
      }
      else
      {
        v15 += v20;
        v14 += v22 + v25;
      }
    }
    v12 = ++v10 >= *(_QWORD *)(a1 + 16) ? 0LL : *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10);
  }
  while ( v12 );
  if ( v18 == a6 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * a2) + 88LL) = 1;
  }
  else
  {
    v26 = sub_1805C4F7C((__int64)a7, &v37, 3);
    if ( v27 == a7[22] - *v26 )
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10) + 88LL) = 2;
  }
  return v10 - 1;
}
