/*
 * XREFs of sub_1804F9A80 @ 0x1804F9A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F9740 @ 0x1804F9740 (sub_1804F9740.c)
 *     sub_1804F97BC @ 0x1804F97BC (sub_1804F97BC.c)
 *     sub_1804F9864 @ 0x1804F9864 (sub_1804F9864.c)
 *     sub_1804F997C @ 0x1804F997C (sub_1804F997C.c)
 *     sub_1804F99A8 @ 0x1804F99A8 (sub_1804F99A8.c)
 *     sub_1804FA18C @ 0x1804FA18C (sub_1804FA18C.c)
 *     sub_1804FA1FC @ 0x1804FA1FC (sub_1804FA1FC.c)
 *     sub_1804FA26C @ 0x1804FA26C (sub_1804FA26C.c)
 *     sub_1804FA360 @ 0x1804FA360 (sub_1804FA360.c)
 *     sub_1804FA680 @ 0x1804FA680 (sub_1804FA680.c)
 */

__int64 __fastcall sub_1804F9A80(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rax
  HRESULT v5; // eax
  int v6; // edi
  int v7; // edx
  int v8; // eax
  LPCWCH v9; // rsi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  _QWORD *v15; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  int v20; // edx
  int v21; // r9d
  int v22; // edx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+64h] [rbp-9Ch] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v34[4]; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  LPCWCH lpString2; // [rsp+78h] [rbp-88h] BYREF
  __int128 v37; // [rsp+80h] [rbp-80h]
  _QWORD *v38; // [rsp+90h] [rbp-70h]
  __int128 v39; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v40; // [rsp+A8h] [rbp-58h]
  char v41; // [rsp+B0h] [rbp-50h]
  _QWORD v42[40]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+238h] [rbp+138h]

  v35 = a3;
  v4 = sub_180134AB0();
  sub_1800A399C((__int64)v42, v4[1], (__int64)"ParseXML");
  v42[0] = off_18069B800;
  sub_1804FA360(v42);
  v25 = -2147467259;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 64LL))(v35);
  *(_QWORD *)&v37 = &v25;
  v41 = 1;
  *((_QWORD *)&v37 + 1) = &v35;
  ppvObject = 0LL;
  v38 = v42;
  v40 = v42;
  v39 = v37;
  sub_180008184((__int64 *)&ppvObject);
  v5 = CreateXmlReader(&stru_1805FA0C0, &ppvObject, 0LL);
  v25 = v5;
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 23;
LABEL_9:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp", v5);
    goto LABEL_79;
  }
  v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v25 = v5;
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 24;
    goto LABEL_9;
  }
  v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 25;
    goto LABEL_9;
  }
  v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 200LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 26;
    goto LABEL_9;
  }
  v6 = v25;
  v29 = 0;
  v27 = 0;
  if ( v25 < 0 )
    goto LABEL_76;
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
      goto LABEL_75;
    v32 = 0;
    v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v32);
    v25 = v8;
    v6 = v8;
    if ( v8 < 0 || v8 == 1 || !v32 )
    {
      if ( v29 > 0 && !v27 )
      {
        v6 = 0;
        v25 = 0;
        goto LABEL_79;
      }
      sub_1804F97BC((__int64)&v29, (__int64)&v27);
LABEL_75:
      v6 = v25;
LABEL_76:
      if ( v6 == 1 )
        v6 = 0;
      goto LABEL_78;
    }
    if ( v32 != 1 )
    {
      if ( v32 != 15 )
        goto LABEL_55;
      if ( --v27 >= 0 )
        goto LABEL_55;
      sub_1804F97BC((__int64)&v29, (__int64)&v27);
      v6 = -1072894419;
LABEL_78:
      v25 = v6;
      goto LABEL_79;
    }
    ++v29;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
      ++v27;
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &lpString2, v34) >= 0 )
      break;
LABEL_52:
    v6 = v25;
LABEL_55:
    if ( v6 < 0 )
      goto LABEL_76;
  }
  sub_1804F9740((__int64 *)&v28);
  v9 = v28;
  if ( !v28 )
  {
    v6 = -2147024882;
    v22 = 69;
    v21 = -2147024882;
    goto LABEL_67;
  }
  v31 = 0;
  v10 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v31);
  v6 = v10;
  if ( v10 < 0 )
  {
    v21 = v10;
    v22 = 71;
LABEL_67:
    sub_1800E45D0((int)retaddr, v22, (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp", v21);
    goto LABEL_68;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2, -1, 1) == 2 )
  {
    if ( !v31 )
    {
      *((_BYTE *)v9 + 16) = 1;
      goto LABEL_25;
    }
    sub_1804FA1FC();
LABEL_63:
    v6 = -1072894419;
    v25 = -1072894419;
    goto LABEL_68;
  }
  if ( !v31 )
  {
    sub_1804FA26C();
    goto LABEL_63;
  }
LABEL_25:
  v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 64LL))(ppvObject);
  while ( 2 )
  {
    if ( !v11 )
    {
      v30 = 0LL;
      v28 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v30, v34) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v28, v34) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v30, -1, 1) == 2 )
        {
          v14 = v28;
          v15 = v9 + 20;
          v16 = -1LL;
          do
            ++v16;
          while ( v28[v16] );
        }
        else if ( CompareStringOrdinal(L"Class", -1, v30, -1, 1) == 2 )
        {
          v14 = v28;
          v15 = v9 + 16;
          v16 = -1LL;
          do
            ++v16;
          while ( v28[v16] );
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v30, -1, 1) == 2 )
          {
            v33 = -1;
            if ( (int)sub_1804FA680(v17, v28, &v33) >= 0 )
              *((_DWORD *)v9 + 5) = v33;
            goto LABEL_45;
          }
          if ( CompareStringOrdinal(L"Name", -1, v30, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v30, -1, 1) != 2 )
            {
              sub_1804F9864(&v30);
              goto LABEL_63;
            }
            *((_BYTE *)v9 + 17) = CompareStringOrdinal(L"true", -1, v28, -1, 1) == 2;
            goto LABEL_45;
          }
          v14 = v28;
          v15 = v9 + 12;
          v16 = -1LL;
          do
            ++v16;
          while ( v28[v16] );
        }
        sub_1800B2050(v13, v12, v14, v16, bIgnoreCase, v15);
      }
LABEL_45:
      v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 72LL))(ppvObject);
      continue;
    }
    break;
  }
  if ( v25 < 0 || (*(unsigned __int8 (__fastcall **)(LPCWCH))(*(_QWORD *)v9 + 24LL))(v9) )
  {
    sub_1804FA18C();
    goto LABEL_63;
  }
  v28 = 0LL;
  sub_1800B27BC((volatile signed __int32 **)&v28);
  v18 = (**(__int64 (__fastcall ***)(LPCWCH, const IID *, LPCWCH *))v9)(v9, &iid, &v28);
  v6 = v18;
  if ( v18 < 0 )
  {
    v20 = 132;
  }
  else
  {
    v18 = (*(__int64 (__fastcall **)(__int64, LPCWCH))(*(_QWORD *)v35 + 40LL))(v35, v28);
    v6 = v18;
    if ( v18 >= 0 )
    {
      sub_1800B27BC((volatile signed __int32 **)&v28);
      v19 = *(_QWORD *)v9;
      v28 = 0LL;
      (*(void (__fastcall **)(LPCWCH))(v19 + 16))(v9);
      goto LABEL_52;
    }
    v20 = 133;
  }
  sub_1800E45D0((int)retaddr, v20, (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp", v18);
  sub_1800B27BC((volatile signed __int32 **)&v28);
LABEL_68:
  if ( v9 )
    (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_79:
  sub_180008184((__int64 *)&ppvObject);
  v41 = 0;
  sub_1804F99A8((__int64)&v39);
  sub_1804F997C(v42);
  return (unsigned int)v6;
}
