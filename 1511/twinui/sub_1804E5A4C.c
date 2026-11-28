/*
 * XREFs of sub_1804E5A4C @ 0x1804E5A4C
 * Callers:
 *     sub_1804E48E8 @ 0x1804E48E8 (sub_1804E48E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001F668 @ 0x18001F668 (sub_18001F668.c)
 *     sub_18001F6B4 @ 0x18001F6B4 (sub_18001F6B4.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E5608 @ 0x1804E5608 (sub_1804E5608.c)
 *     sub_1804E5944 @ 0x1804E5944 (sub_1804E5944.c)
 *     sub_1804E5DE8 @ 0x1804E5DE8 (sub_1804E5DE8.c)
 *     sub_1804E5E64 @ 0x1804E5E64 (sub_1804E5E64.c)
 *     sub_18059EE8C @ 0x18059EE8C (sub_18059EE8C.c)
 */

__int64 __fastcall sub_1804E5A4C(__int64 *a1, volatile signed __int32 *a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  __int64 v10; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // r9d
  int v18; // edx
  int v19; // eax
  int v20; // edx
  __int64 v21; // r14
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r9
  int v27; // edx
  __int64 *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rbx
  int v32; // eax
  int v33; // ecx
  int v34; // r9d
  int v35; // edx
  __int64 v36; // rax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // r9
  int v41; // edx
  __int64 v42; // [rsp+30h] [rbp-30h] BYREF
  char v43; // [rsp+3Ch] [rbp-24h]
  volatile signed __int32 *v44; // [rsp+40h] [rbp-20h]
  __int64 v45; // [rsp+48h] [rbp-18h] BYREF
  int v46; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v48; // [rsp+90h] [rbp+30h] BYREF

  v5 = a5;
  *a4 = 1;
  *v5 = 0LL;
  v10 = a1[1];
  if ( !v10 )
    return 0LL;
  v12 = *a1;
  v13 = v10 - 1;
  *a4 = 0;
  v14 = v12 + 24 * v13;
  if ( !*(_DWORD *)(v14 + 8) )
  {
    v15 = sub_1804E5DE8(a1, v13);
    v16 = v15;
    if ( v15 >= 0 )
    {
      *a4 = 2;
      return 0LL;
    }
    v17 = v15;
    v18 = 135;
    goto LABEL_52;
  }
  if ( *(_DWORD *)(v14 + 8) != 1 )
  {
    v16 = -2147418113;
    v18 = 258;
    v17 = -2147418113;
LABEL_52:
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v17);
    return v16;
  }
  sub_18001F668((__int64)&v42, v14);
  v19 = sub_1804E5DE8(a1, v13);
  v16 = v19;
  if ( v19 >= 0 )
  {
    v21 = v42;
    v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v42 + 80LL))(v42, 1LL);
    if ( v22 == 2 )
    {
      if ( (v43 & 1) != 0 && (unsigned int)sub_1800C113C(v44, a2) )
      {
        v48 = 0LL;
        a5 = 0LL;
        sub_180008184((__int64 *)&a5);
        sub_180008184(&v48);
        v24 = sub_18059EE8C(v21, &v48, &a5);
        v16 = v24;
        if ( v24 < 0 )
        {
          v27 = 158;
LABEL_18:
          sub_1800E45D0((int)retaddr, v27, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v24);
          sub_180008184((__int64 *)&a5);
          v28 = &v48;
LABEL_47:
          sub_180008184(v28);
          goto LABEL_50;
        }
        v24 = sub_1804E5944(v25, a3, (__int64)a5, v26, v5);
        v16 = v24;
        if ( v24 < 0 )
        {
          v27 = 160;
          goto LABEL_18;
        }
        *a4 = 3;
        sub_180008184((__int64 *)&a5);
        sub_180008184(&v48);
      }
      else
      {
        *a4 = 3;
        v19 = sub_1804E5608(v23, a3, v21, v5);
        v16 = v19;
        if ( v19 < 0 )
        {
          v20 = 167;
          goto LABEL_10;
        }
      }
LABEL_49:
      v16 = 0;
      goto LABEL_50;
    }
    if ( v22 != 1 )
    {
      *a4 = 1;
      goto LABEL_49;
    }
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21) )
    {
      v30 = a1[1];
      if ( !v30 )
      {
        *a4 = 3;
        v19 = sub_1804E5608(v29, a3, v21, v5);
        v16 = v19;
        if ( v19 < 0 )
        {
          v20 = 184;
          goto LABEL_10;
        }
        goto LABEL_49;
      }
      v31 = v30 - 1;
      sub_18001F668((__int64)&v45, *a1 + 24 * v31);
      v32 = sub_1804E5DE8(a1, v31);
      v16 = v32;
      if ( v32 < 0 )
      {
        v34 = v32;
        v35 = 199;
LABEL_38:
        sub_1800E45D0((int)retaddr, v35, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v34);
        goto LABEL_39;
      }
      if ( v46 )
      {
        if ( v46 != 1 )
        {
          v16 = -2147418113;
          v35 = 234;
          v34 = -2147418113;
          goto LABEL_38;
        }
        v37 = sub_1804E5E64(v33, a3, v45, 0, (__int64)v5);
        v16 = v37;
        if ( v37 < 0 )
        {
          v34 = v37;
          v35 = 227;
          goto LABEL_38;
        }
        *a4 = 3;
      }
      else
      {
        v36 = a1[1];
        *a4 = 1;
        if ( *(_DWORD *)(*a1 + 24 * v36 - 16) == 1 )
          *((_BYTE *)a1 + 32) = 1;
      }
      v16 = 0;
LABEL_39:
      sub_18001F6B4(&v45);
      goto LABEL_50;
    }
    a5 = 0LL;
    sub_180008184((__int64 *)&a5);
    v38 = sub_18059EE8C(v21, &a5, 0LL);
    v16 = v38;
    if ( v38 >= 0 )
    {
      v38 = sub_1804E5944(v39, a3, (__int64)a5, v40, v5);
      v16 = v38;
      if ( v38 >= 0 )
      {
        *a4 = 3;
        v16 = 0;
        goto LABEL_46;
      }
      v41 = 242;
    }
    else
    {
      v41 = 241;
    }
    sub_1800E45D0((int)retaddr, v41, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v38);
LABEL_46:
    v28 = (__int64 *)&a5;
    goto LABEL_47;
  }
  v20 = 147;
LABEL_10:
  sub_1800E45D0((int)retaddr, v20, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v19);
LABEL_50:
  sub_18001F6B4(&v42);
  return v16;
}
