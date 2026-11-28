/*
 * XREFs of sub_18022EE10 @ 0x18022EE10
 * Callers:
 *     sub_1800C4FC8 @ 0x1800C4FC8 (sub_1800C4FC8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022CFFC @ 0x18022CFFC (sub_18022CFFC.c)
 *     sub_18022D058 @ 0x18022D058 (sub_18022D058.c)
 *     sub_18022D1B8 @ 0x18022D1B8 (sub_18022D1B8.c)
 *     sub_18022D468 @ 0x18022D468 (sub_18022D468.c)
 *     sub_18022DE20 @ 0x18022DE20 (sub_18022DE20.c)
 *     sub_18022DF0C @ 0x18022DF0C (sub_18022DF0C.c)
 *     sub_18022DFF8 @ 0x18022DFF8 (sub_18022DFF8.c)
 *     sub_18022E6CC @ 0x18022E6CC (sub_18022E6CC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18022EE10(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  char *v5; // rdi
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  __int64 v9; // rax
  int *v10; // rbx
  int *v11; // r12
  int v12; // esi
  void **v13; // rax
  int *v14; // rsi
  __int64 v15; // rcx
  int v16; // eax
  int v17; // esi
  int v18; // eax
  int v19; // ecx
  int v20; // edx
  int v21; // eax
  int v22; // r9d
  int v23; // eax
  int v24; // esi
  char v25; // [rsp+48h] [rbp-C0h] BYREF
  bool v26; // [rsp+49h] [rbp-BFh] BYREF
  bool v27; // [rsp+4Ah] [rbp-BEh] BYREF
  bool v28; // [rsp+4Bh] [rbp-BDh] BYREF
  unsigned int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v32; // [rsp+5Ch] [rbp-ACh] BYREF
  int v33; // [rsp+60h] [rbp-A8h]
  __int64 v34; // [rsp+68h] [rbp-A0h]
  _QWORD v35[3]; // [rsp+70h] [rbp-98h] BYREF
  int *v36; // [rsp+88h] [rbp-80h] BYREF
  char *v37; // [rsp+90h] [rbp-78h] BYREF
  void *v38[2]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t Buffer[264]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v40[1024]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 retaddr; // [rsp+6F0h] [rbp+5E8h]

  v38[1] = (void *)-2LL;
  v29 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 48LL))(
         *(_QWORD *)(a1 + 16),
         0LL,
         &v29);
  v3 = v2;
  if ( v2 >= 0 )
  {
    result = v29;
    if ( !v29 )
      return result;
    sub_18022D058(&v37, v29);
    v5 = v37;
    if ( !v37 )
    {
      v3 = -2147024882;
      v6 = -2147024882;
      v7 = 1225;
LABEL_8:
      sub_1800E45D0(retaddr, v7, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v6);
      goto LABEL_42;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, char *, unsigned int *))(**(_QWORD **)(a1 + 16) + 48LL))(
           *(_QWORD *)(a1 + 16),
           v37,
           &v29);
    v3 = v8;
    if ( v8 < 0 )
    {
      v6 = v8;
      v7 = 1227;
      goto LABEL_8;
    }
    v9 = 0LL;
    v33 = 0;
    if ( !v29 )
    {
LABEL_41:
      v3 = 0;
LABEL_42:
      operator delete[](v5);
      return v3;
    }
    while ( 1 )
    {
      v30 = 0LL;
      v31 = 1024;
      v10 = 0LL;
      v36 = 0LL;
      v11 = (int *)v40;
      v34 = 16 * v9;
      *(_OWORD *)&v35[1] = *(_OWORD *)&v5[16 * v9];
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _BYTE *, unsigned int *))(**(_QWORD **)(a1 + 16) + 24LL))(
              *(_QWORD *)(a1 + 16),
              &v35[1],
              v40,
              &v31);
      if ( v12 == -2147024662 )
      {
        v13 = (void **)sub_18022CFFC(v38, v31);
        if ( &v36 != (int **)v13 )
        {
          v14 = (int *)*v13;
          *v13 = 0LL;
          if ( v14 )
          {
            operator delete[](0LL);
            v10 = v14;
            v36 = v14;
          }
        }
        operator delete[](v38[0]);
        if ( !v10 )
        {
          v3 = -2147024882;
          sub_1800E45D0(retaddr, 1244, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", -2147024882);
          operator delete[](0LL);
          sub_180008184(&v30);
          goto LABEL_42;
        }
        v11 = v10;
        *(_OWORD *)&v35[1] = *(_OWORD *)&v5[v34];
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, int *, unsigned int *))(**(_QWORD **)(a1 + 16) + 24LL))(
                *(_QWORD *)(a1 + 16),
                &v35[1],
                v10,
                &v31);
      }
      if ( v12 >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, int *, __int64 *))(**(_QWORD **)(a1 + 24) + 64LL))(
               *(_QWORD *)(a1 + 24),
               v11,
               &v30) < 0 )
        {
          if ( (unsigned int)*v11 > 2 )
          {
            *(_OWORD *)&v35[1] = *(_OWORD *)&v5[v34];
            v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 16) + 8LL))(
                    *(_QWORD *)(a1 + 16),
                    &v35[1]);
            v17 = v16;
            if ( v16 < 0 )
            {
              sub_180145174(retaddr, 1273, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v16);
              sub_18022DF0C(v17);
            }
          }
          goto LABEL_38;
        }
        v32 = 260;
        v18 = sub_18022D468(v15, v30, &v27, &v28, &v26, Buffer, &v32);
        v19 = retaddr;
        if ( v18 < 0 )
        {
          v20 = 1291;
LABEL_31:
          sub_180145174(v19, v20, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v18);
          goto LABEL_38;
        }
        v25 = 1;
        if ( !v32 )
          goto LABEL_32;
        v21 = sub_18022D1B8(retaddr, Buffer, v32, &v25);
        if ( v21 < 0 )
          sub_180145174(retaddr, 1300, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v21);
        if ( v25 )
        {
LABEL_32:
          v22 = *v11;
          if ( (unsigned int)*v11 < *(_DWORD *)(a1 + 76)
            || v28 != ((*((unsigned __int8 *)v11 + 32) >> 3) & 1)
            || v26 != ((*((unsigned __int8 *)v11 + 32) >> 1) & 1)
            || v27 != ((*((unsigned __int8 *)v11 + 32) >> 2) & 1) )
          {
            *(_OWORD *)&v35[1] = *(_OWORD *)&v5[v34];
            v23 = sub_18022E6CC(a1, v30, &v35[1], v22, (v11[8] & 0x20) != 0);
            v24 = v23;
            if ( v23 < 0 )
            {
              sub_180145174(retaddr, 1324, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v23);
              sub_18022DFF8(v24);
            }
          }
          goto LABEL_38;
        }
        if ( (unsigned int)*v11 > 1 )
        {
          *(_OWORD *)&v35[1] = *(_OWORD *)&v5[v34];
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 16) + 8LL))(
                  *(_QWORD *)(a1 + 16),
                  &v35[1]);
          v19 = retaddr;
          if ( v18 < 0 )
          {
            v20 = 1311;
            goto LABEL_31;
          }
        }
      }
      else
      {
        sub_180145174(retaddr, 1249, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v12);
        sub_18022DE20(v12);
      }
LABEL_38:
      operator delete[](v10);
      sub_180008184(&v30);
      v9 = (unsigned int)(v33 + 1);
      v33 = v9;
      if ( (unsigned int)v9 >= v29 )
        goto LABEL_41;
    }
  }
  sub_1800E45D0(retaddr, 1215, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v2);
  return v3;
}
