/*
 * XREFs of sub_18027E6E0 @ 0x18027E6E0
 * Callers:
 *     sub_180024A30 @ 0x180024A30 (sub_180024A30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800210E8 @ 0x1800210E8 (sub_1800210E8.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027E6E0(__int64 a1, POINT a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  int x; // eax
  int y; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  void *v13; // rdi
  int v14; // eax
  int v15; // edx
  unsigned int v16; // esi
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi
  int v20; // eax
  __int64 v23; // [rsp+28h] [rbp-41h] BYREF
  volatile signed __int32 *v24; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+38h] [rbp-31h] BYREF
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  volatile signed __int32 *v27; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-19h] BYREF
  void *v29; // [rsp+58h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-9h] BYREF
  void *v31; // [rsp+68h] [rbp-1h] BYREF
  int v32; // [rsp+70h] [rbp+7h] BYREF
  int v33; // [rsp+78h] [rbp+Fh] BYREF
  int v34; // [rsp+7Ch] [rbp+13h]
  LONG v35; // [rsp+80h] [rbp+17h]
  LONG v36; // [rsp+84h] [rbp+1Bh]
  RECT rc; // [rsp+88h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a4 = 0LL;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(*(IUnknown **)(a1 - 96), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1058;
LABEL_5:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v6);
    goto LABEL_47;
  }
  v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v33);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1060;
    goto LABEL_5;
  }
  x = v33;
  if ( a2.x > v33 )
    x = a2.x;
  if ( x >= v35 )
  {
    a2.x = v35;
  }
  else if ( a2.x <= v33 )
  {
    a2.x = v33;
  }
  y = v34;
  if ( a2.y > v34 )
    y = a2.y;
  if ( y >= v36 )
  {
    a2.y = v36;
  }
  else if ( a2.y <= v34 )
  {
    a2.y = v34;
  }
  v29 = 0LL;
  sub_1800FCF00((volatile signed __int32 **)&v29);
  v11 = IUnknown_QueryService(*(IUnknown **)(a1 - 96), &stru_1805F6B28, &stru_1805F6B28, &v29);
  v7 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1065, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v11);
    goto LABEL_46;
  }
  v31 = 0LL;
  sub_180008184((__int64 *)&v31);
  v12 = IUnknown_QueryService(*(IUnknown **)(a1 - 96), &stru_1805F5350, &stru_1805F5340, &v31);
  v7 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1068, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v12);
    goto LABEL_45;
  }
  v27 = 0LL;
  v13 = v29;
  sub_18008C238(&v27);
  v14 = (*(__int64 (__fastcall **)(void *, volatile signed __int32 **))(*(_QWORD *)v13 + 32LL))(v13, &v27);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 1071;
LABEL_26:
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v14);
    goto LABEL_44;
  }
  v14 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v27 + 24LL))(v27, &v28);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 1074;
    goto LABEL_26;
  }
  v16 = 0;
  if ( !v28 )
  {
LABEL_43:
    v7 = -2147023728;
    goto LABEL_44;
  }
  while ( 1 )
  {
    v23 = 0LL;
    v17 = v27;
    sub_180008184(&v23);
    if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v17 + 32LL))(
           v17,
           v16,
           &unk_1805F0E38,
           &v23) >= 0 )
      break;
LABEL_37:
    sub_180008184(&v23);
    if ( ++v16 >= v28 )
      goto LABEL_43;
  }
  v24 = 0LL;
  v18 = v23;
  sub_1801368F0(&v24);
  if ( (*(int (__fastcall **)(__int64, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v18 + 80LL))(
         v18,
         &dword_1805F5C08,
         &v24) < 0
    || (*(int (__fastcall **)(volatile signed __int32 *, RECT *))(*(_QWORD *)v24 + 24LL))(v24, &rc) < 0
    || !PtInRect(&rc, a2) )
  {
LABEL_36:
    sub_1801368F0(&v24);
    goto LABEL_37;
  }
  v26 = 0LL;
  if ( (int)sub_1800210E8(&v23, &v26) < 0 )
  {
    sub_180008184(&v26);
    sub_1801368F0(&v24);
    sub_180008184(&v23);
    goto LABEL_43;
  }
  v25 = 0LL;
  v19 = v26;
  sub_1800CA7D0(&v25);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v25);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 64LL))(v25, &v32) < 0 || !v32 )
  {
    sub_1800CA7D0(&v25);
    sub_180008184(&v26);
    goto LABEL_36;
  }
  v20 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v25)(v25, &unk_180608E08, a4);
  v7 = v20;
  if ( v20 < 0 )
    sub_1800E45D0((int)retaddr, 1096, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v20);
  sub_1800CA7D0(&v25);
  sub_180008184(&v26);
  sub_1801368F0(&v24);
  sub_180008184(&v23);
LABEL_44:
  sub_18008C238(&v27);
LABEL_45:
  sub_180008184((__int64 *)&v31);
LABEL_46:
  sub_1800FCF00((volatile signed __int32 **)&v29);
LABEL_47:
  sub_180008184((__int64 *)&ppvOut);
  return v7;
}
