/*
 * XREFs of sub_1803E6B20 @ 0x1803E6B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2114 @ 0x1801E2114 (sub_1801E2114.c)
 *     sub_1803E6A1C @ 0x1803E6A1C (sub_1803E6A1C.c)
 */

__int64 __fastcall sub_1803E6B20(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  unsigned int v13; // r15d
  volatile signed __int32 *v14; // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rdi
  int v19; // eax
  void *v20; // rcx
  int v21; // eax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // r8
  int v27; // r9d
  int v28; // edx
  void *v29; // rcx
  int v30; // edx
  __int64 v31; // rdi
  __int64 v32; // rdx
  _QWORD *v33; // r12
  _QWORD *v34; // rdx
  void *v35; // rcx
  __int64 v37; // [rsp+20h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-41h] BYREF
  volatile signed __int32 *v39; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v40; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v41; // [rsp+3Ch] [rbp-2Dh] BYREF
  int v42; // [rsp+40h] [rbp-29h] BYREF
  __int64 v43; // [rsp+48h] [rbp-21h] BYREF
  volatile signed __int32 *v44; // [rsp+50h] [rbp-19h] BYREF
  LPVOID v45; // [rsp+58h] [rbp-11h] BYREF
  int v46; // [rsp+60h] [rbp-9h] BYREF
  __int64 v47; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v48[10]; // [rsp+70h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v50; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v51; // [rsp+E0h] [rbp+77h]

  v51 = a3;
  v4 = a1[4];
  v44 = 0LL;
  sub_1800FC0EC(&v44);
  v8 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v4 + 48LL))(v4, &v44);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v39 = 0LL;
    v10 = a1[3];
    sub_18008C238(&v39);
    v11 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v10 + 24LL))(v10, &v39);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 57;
LABEL_7:
      sub_1800E45D0(
        (int)retaddr,
        v12,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
        v11);
LABEL_43:
      sub_18008C238(&v39);
      goto LABEL_44;
    }
    v11 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v39 + 24LL))(v39, &v40);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 60;
      goto LABEL_7;
    }
    v13 = 0;
    if ( v40 )
    {
      while ( 1 )
      {
        v37 = 0LL;
        v14 = v39;
        sub_180008184(&v37);
        v15 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v14 + 32LL))(
                v14,
                v13,
                &unk_1805F0E38,
                &v37);
        v9 = v15;
        if ( v15 < 0 )
          break;
        v15 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64, int *))(*(_QWORD *)v44 + 24LL))(
                v44,
                v37,
                &v46);
        v9 = v15;
        if ( v15 < 0 )
        {
          v30 = 67;
          goto LABEL_33;
        }
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 24LL))(a2, v37, &v42);
        v9 = v15;
        if ( v15 < 0 )
        {
          v30 = 70;
          goto LABEL_33;
        }
        if ( v46 != v42 )
        {
          v43 = 0LL;
          v48[0] = &v42;
          v48[1] = v51;
          v48[2] = a4;
          if ( (int)sub_1801E2114(&v37, &v43) < 0 )
          {
            v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 48LL))(v37, &v47);
            if ( v21 >= 0 )
            {
              v23 = sub_1803E6A1C((__int64)v48, v47, v22);
              v9 = v23;
              if ( v23 < 0 )
              {
                sub_1800E45D0(
                  (int)retaddr,
                  104,
                  (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
                  v23);
LABEL_29:
                sub_1800CE624(&v43);
                goto LABEL_34;
              }
            }
            else
            {
              sub_180145174(
                (int)retaddr,
                102,
                (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
                v21);
            }
          }
          else
          {
            v50 = 0;
            pv = 0LL;
            v16 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v43 + 32LL))(v43, &v50, &pv);
            if ( v16 >= 0 )
            {
              v18 = 0LL;
              if ( v50 )
              {
                while ( 1 )
                {
                  v19 = sub_1803E6A1C((__int64)v48, *((_QWORD *)pv + v18), v17);
                  v9 = v19;
                  if ( v19 < 0 )
                    break;
                  v18 = (unsigned int)(v18 + 1);
                  if ( (unsigned int)v18 >= v50 )
                    goto LABEL_19;
                }
                sub_1800E45D0(
                  (int)retaddr,
                  95,
                  (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
                  v19);
                v29 = pv;
                pv = 0LL;
                CoTaskMemFree(v29);
                goto LABEL_29;
              }
            }
            else
            {
              sub_180145174(
                (int)retaddr,
                91,
                (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
                v16);
            }
LABEL_19:
            v20 = pv;
            pv = 0LL;
            CoTaskMemFree(v20);
          }
          sub_1800CE624(&v43);
        }
        sub_180008184(&v37);
        if ( ++v13 >= v40 )
          goto LABEL_25;
      }
      v30 = 64;
LABEL_33:
      sub_1800E45D0(
        (int)retaddr,
        v30,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
        v15);
LABEL_34:
      sub_180008184(&v37);
      goto LABEL_43;
    }
LABEL_25:
    v24 = a1[5];
    v45 = 0LL;
    v25 = (*(__int64 (__fastcall **)(__int64, LPVOID *, unsigned int *))(*(_QWORD *)v24 + 104LL))(v24, &v45, &v41);
    v9 = v25;
    if ( v25 >= 0 )
    {
      v31 = 0LL;
      if ( !v41 )
      {
LABEL_41:
        v9 = 0;
LABEL_42:
        v35 = v45;
        v45 = 0LL;
        CoTaskMemFree(v35);
        goto LABEL_43;
      }
      while ( 1 )
      {
        v32 = a4[1];
        v33 = v45;
        if ( v32 == a4[3] )
        {
          v9 = sub_180005014(a4, v32 + 1, v26);
          if ( v9 < 0 )
            break;
        }
        v34 = (_QWORD *)(*a4 + 8 * a4[1]++);
        if ( v34 )
          *v34 = v33[v31];
        v31 = (unsigned int)(v31 + 1);
        if ( (unsigned int)v31 >= v41 )
          goto LABEL_41;
      }
      v27 = v9;
      v28 = 115;
    }
    else
    {
      v27 = v25;
      v28 = 112;
    }
    sub_1800E45D0(
      (int)retaddr,
      v28,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      v27);
    goto LABEL_42;
  }
  sub_1800E45D0(
    (int)retaddr,
    54,
    (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
    v8);
LABEL_44:
  sub_1800FC0EC(&v44);
  return (unsigned int)v9;
}
