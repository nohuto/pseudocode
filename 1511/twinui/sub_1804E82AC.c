/*
 * XREFs of sub_1804E82AC @ 0x1804E82AC
 * Callers:
 *     sub_1804E86C0 @ 0x1804E86C0 (sub_1804E86C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E82AC(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdi
  int v16; // eax
  int v17; // edx
  unsigned int v18; // esi
  int v19; // eax
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  __int64 v25; // [rsp+30h] [rbp-30h] BYREF
  __int64 v26; // [rsp+38h] [rbp-28h] BYREF
  __int64 v27; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+48h] [rbp-18h] BYREF
  __int64 v29; // [rsp+50h] [rbp-10h] BYREF
  __int64 v30; // [rsp+58h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v32; // [rsp+88h] [rbp+28h] BYREF

  v29 = 0LL;
  sub_180008184(&v29);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v29);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 32);
    v26 = 0LL;
    v30 = 0LL;
    sub_1800CA7D0(&v26);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *, const GUID *, const GUID *, __int64 *))(*(_QWORD *)v10 + 96LL))(
            v10,
            &v30,
            &stru_1805F4C58,
            &stru_1805F4C58,
            &v26);
    v9 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 120, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v11);
LABEL_34:
      sub_1800CA7D0(&v26);
      goto LABEL_35;
    }
    v32 = 0LL;
    v12 = v26;
    sub_180008184(&v32);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *, void *, __int64 *))(*(_QWORD *)v12 + 64LL))(
            v12,
            &qword_1806088D8,
            &unk_1806D32C0,
            &v32);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 123;
LABEL_32:
      sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v13);
      goto LABEL_33;
    }
    if ( a3 == 2 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v32 + 40LL))(v32, a2, 5LL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 127;
        goto LABEL_32;
      }
      goto LABEL_20;
    }
    v25 = 0LL;
    v15 = v26;
    sub_180008184(&v25);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v25);
    v9 = v16;
    if ( v16 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 80LL))(v25, 1LL) != 2
        || (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 168LL))(v25, a2) )
      {
        v18 = (a3 != 0) + 1;
      }
      else
      {
        v18 = (a3 != 0) + 3;
      }
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 40LL))(v32, a2, v18);
      v9 = v16;
      if ( v16 >= 0 )
      {
        sub_180008184(&v25);
LABEL_20:
        if ( a4 )
        {
          v28 = 0LL;
          sub_180008184(&v28);
          v19 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v32)(v32, &unk_1805FD660, &v28);
          v9 = v19;
          if ( v19 < 0 )
          {
            sub_1800E45D0((int)retaddr, 150, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v19);
LABEL_28:
            sub_180008184(&v28);
            goto LABEL_33;
          }
          v27 = 0LL;
          v20 = v28;
          sub_180008184(&v27);
          v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 48LL))(v20, &v27);
          v9 = v21;
          if ( v21 < 0 )
          {
            sub_1800E45D0((int)retaddr, 153, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v21);
LABEL_27:
            sub_180008184(&v27);
            goto LABEL_28;
          }
          v25 = 0LL;
          v22 = v27;
          sub_1800CA7D0(&v25);
          v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v22 + 136LL))(
                  v22,
                  a2,
                  &v25,
                  0LL);
          v9 = v23;
          if ( v23 < 0 )
          {
            sub_1800E45D0((int)retaddr, 156, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v23);
            sub_1800CA7D0(&v25);
            goto LABEL_27;
          }
          (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v25 + 48LL))(v25, 0LL, a4);
          sub_1800CA7D0(&v25);
          sub_180008184(&v27);
          sub_180008184(&v28);
        }
        v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 72LL))(v26, v32);
        v9 = v13;
        if ( v13 < 0 )
        {
          v14 = 161;
          goto LABEL_32;
        }
LABEL_33:
        sub_180008184(&v32);
        goto LABEL_34;
      }
      v17 = 144;
    }
    else
    {
      v17 = 132;
    }
    sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v16);
    sub_180008184(&v25);
    goto LABEL_33;
  }
  sub_1800E45D0((int)retaddr, 116, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v8);
LABEL_35:
  sub_180008184(&v29);
  return v9;
}
