/*
 * XREFs of sub_1802C5660 @ 0x1802C5660
 * Callers:
 *     sub_1802BDFCC @ 0x1802BDFCC (sub_1802BDFCC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800B3980 @ 0x1800B3980 (sub_1800B3980.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_1802C3B48 @ 0x1802C3B48 (sub_1802C3B48.c)
 *     sub_18057EB08 @ 0x18057EB08 (sub_18057EB08.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802C5660(__int64 a1)
{
  int v2; // ebx
  int v3; // r9d
  int v4; // edx
  void **v6; // rax
  int v7; // eax
  int v8; // edx
  LPVOID v9; // rbx
  void **v10; // rax
  int v11; // eax
  int v12; // edx
  HRESULT v13; // eax
  DWORD CurrentProcessId; // r14d
  LPVOID v15; // rbx
  __int64 v16; // rdi
  void **v17; // rsi
  int v18; // eax
  int v19; // edx
  int v20; // eax
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  LPVOID v24; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  v2 = sub_1800B2E90(0x1000u, 0, &ppv);
  if ( v2 >= 0 )
    v2 = sub_18057EB08(ppv, a1 + 56);
  sub_1800B31EC(&ppv);
  if ( v2 < 0 )
  {
    v3 = v2;
    v4 = 85;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v3);
    return (unsigned int)v2;
  }
  ppv = 0LL;
  if ( !*(_BYTE *)(a1 + 56) )
  {
    sub_180008184((__int64 *)&ppv);
    v13 = CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1806B4218, &ppv);
    v2 = v13;
    if ( v13 >= 0 )
    {
      CurrentProcessId = GetCurrentProcessId();
      pv = 0LL;
      v15 = ppv;
      v16 = *(_QWORD *)ppv;
      v17 = unknown_libname_160(&pv);
      v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void **, _QWORD, _QWORD, _QWORD, __int64))(v16 + 48))(
              v15,
              CurrentProcessId,
              v17,
              0LL,
              0LL,
              0LL,
              -2LL);
      v2 = v18;
      if ( v18 >= 0 )
      {
        v24 = pv;
        v18 = sub_18026138C(a1 + 64, (__int64 *)&v24);
        v2 = v18;
        if ( v18 >= 0 )
        {
          if ( pv )
            CoTaskMemFree(pv);
          sub_180008184((__int64 *)&ppv);
          goto LABEL_37;
        }
        v19 = 105;
      }
      else
      {
        v19 = 104;
      }
      sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v18);
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 99, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v13);
    }
    sub_180008184((__int64 *)&ppv);
    return (unsigned int)v2;
  }
  v6 = unknown_libname_160(&ppv);
  v7 = sub_1800B301C(v6);
  v2 = v7;
  if ( v7 < 0 )
  {
    v8 = 89;
LABEL_12:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v7);
LABEL_19:
    if ( ppv )
      CoTaskMemFree(ppv);
    return (unsigned int)v2;
  }
  v24 = ppv;
  v7 = sub_18026138C(a1 + 64, (__int64 *)&v24);
  v2 = v7;
  if ( v7 < 0 )
  {
    v8 = 90;
    goto LABEL_12;
  }
  pv = 0LL;
  v9 = ppv;
  v10 = unknown_libname_160(&pv);
  v11 = sub_1800B3980((__int64)v9, v10);
  v2 = v11;
  if ( v11 < 0 )
  {
    v12 = 93;
    goto LABEL_17;
  }
  v24 = pv;
  v11 = sub_18026138C(a1 + 72, (__int64 *)&v24);
  v2 = v11;
  if ( v11 < 0 )
  {
    v12 = 94;
LABEL_17:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v11);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_19;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( ppv )
    CoTaskMemFree(ppv);
LABEL_37:
  v20 = sub_1802C3B48(a1);
  v2 = v20;
  if ( v20 < 0 )
  {
    v3 = v20;
    v4 = 108;
    goto LABEL_5;
  }
  return 0LL;
}
