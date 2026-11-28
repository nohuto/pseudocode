/*
 * XREFs of sub_180595688 @ 0x180595688
 * Callers:
 *     sub_180295458 @ 0x180295458 (sub_180295458.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180595338 @ 0x180595338 (sub_180595338.c)
 *     sub_1805954C4 @ 0x1805954C4 (sub_1805954C4.c)
 *     sub_180595578 @ 0x180595578 (sub_180595578.c)
 *     sub_1805959D8 @ 0x1805959D8 (sub_1805959D8.c)
 *     sub_180595ADC @ 0x180595ADC (sub_180595ADC.c)
 */

__int64 __fastcall sub_180595688(__int64 a1, tagRECT *a2, unsigned __int64 *a3, int *a4, int a5, __int64 a6)
{
  tagRECT v6; // xmm0
  int v7; // r15d
  int v8; // esi
  LONG v12; // r8d
  LONG v13; // eax
  bool v14; // cc
  __int128 *v15; // rax
  char v16; // r12
  char v17; // r13
  int v18; // ebx
  int v19; // edi
  BOOL v20; // eax
  int v21; // ecx
  LONG left; // edx
  LPRECT v23; // rax
  LONG top; // r8d
  __int128 v25; // xmm0
  _DWORD *v26; // rax
  char v28; // [rsp+30h] [rbp-59h]
  int v29[4]; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-41h]
  int pvParam; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v32[2]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v33; // [rsp+68h] [rbp-21h]
  tagRECT v34; // [rsp+70h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-9h] BYREF

  v6 = *a2;
  v7 = a5;
  v8 = 1;
  v33 = a6;
  if ( !a5 )
    v7 = 1;
  rc = v6;
  InflateRect(&rc, -5, -5);
  v12 = *a3;
  v30 = *a3;
  v13 = HIDWORD(v30);
  if ( v12 > rc.right - rc.left )
    v12 = rc.right - rc.left;
  v14 = *((_DWORD *)a3 + 1) <= rc.bottom - rc.top;
  LODWORD(v30) = v12;
  if ( !v14 )
    v13 = rc.bottom - rc.top;
  v34.right = v12;
  v34.left = 0;
  v34.top = 0;
  HIDWORD(v30) = v13;
  v32[0] = HIDWORD(v30);
  v34.bottom = v13;
  v29[0] = *a4;
  v29[2] = a4[2];
  v29[1] = a4[1];
  v29[3] = a4[3];
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( sub_180595338(v29, &v34, v7, &rc) )
  {
    v15 = (__int128 *)sub_180595578((__int64)v32, v29, &v34, v7, &rc);
    goto LABEL_46;
  }
  v16 = 0;
  v17 = 0;
  v18 = 1;
  v28 = 0;
  v19 = 4;
  switch ( v7 )
  {
    case 1:
      v18 = 2;
      goto LABEL_17;
    case 2:
LABEL_17:
      v28 = 1;
      v17 = 1;
      goto LABEL_18;
    case 3:
      v18 = 4;
      break;
    case 4:
      v18 = 3;
      break;
    default:
      goto LABEL_18;
  }
  v16 = 1;
LABEL_18:
  if ( sub_180595338(v29, &v34, v18, &rc) )
  {
    v15 = (__int128 *)sub_180595578((__int64)v32, v29, &v34, v18, &rc);
    v7 = v18;
    goto LABEL_46;
  }
  if ( (unsigned int)(v7 - 3) <= 1 )
  {
    v19 = 1;
    v17 = 1;
  }
  else
  {
    pvParam = 1;
    v20 = SystemParametersInfoW(0x1Bu, 0, &pvParam, 0);
    v21 = pvParam;
    if ( !v20 )
      v21 = 1;
    if ( !v21 )
    {
      v19 = 3;
      v16 = 1;
    }
  }
  if ( sub_180595338(v29, &v34, v19, &rc) )
  {
    v15 = (__int128 *)sub_180595578((__int64)v32, v29, &v34, v19, &rc);
    v7 = v19;
    goto LABEL_46;
  }
  if ( v17 )
  {
    if ( v28 )
      v8 = (v16 != 0) + 3;
    else
      v8 = 2;
  }
  if ( sub_180595338(v29, &v34, v8, &rc) )
  {
    v15 = (__int128 *)sub_180595578((__int64)v32, v29, &v34, v8, &rc);
    v7 = v8;
    goto LABEL_46;
  }
  switch ( v7 )
  {
    case 1:
      top = rc.top;
      goto LABEL_43;
    case 2:
      top = rc.bottom - LODWORD(v32[0]);
LABEL_43:
      OffsetRect(&v34, 0, top - v34.top);
      *(tagRECT *)a1 = v34;
      v23 = sub_1805954C4(&v34, v29, (tagRECT *)a1);
      goto LABEL_44;
    case 3:
      left = rc.left;
      goto LABEL_39;
    case 4:
      left = rc.right - v30;
LABEL_39:
      OffsetRect(&v34, left, -v34.top);
      *(tagRECT *)a1 = v34;
      v23 = (LPRECT)sub_180595ADC(&v34);
LABEL_44:
      *(tagRECT *)a1 = *v23;
      break;
  }
  v15 = (__int128 *)sub_1805959D8(v29, &rc, a1);
LABEL_46:
  v25 = *v15;
  v26 = (_DWORD *)v33;
  *(_OWORD *)a1 = v25;
  if ( v26 )
    *v26 = v7;
  return a1;
}
