/*
 * XREFs of sub_180275594 @ 0x180275594
 * Callers:
 *     sub_180159FBC @ 0x180159FBC (sub_180159FBC.c)
 *     sub_180504D28 @ 0x180504D28 (sub_180504D28.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180275594(IUnknown *punk, unsigned int a2, int a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // edx
  void *v8; // rdi
  int v9; // eax
  int v10; // edx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  int v15; // [rsp+60h] [rbp+30h] BYREF
  int v16; // [rsp+68h] [rbp+38h] BYREF

  v15 = a3;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(punk, &stru_1805EF3B8, &stru_1805EED90, &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 150;
LABEL_20:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\common\\multimonhelpers.cpp", v5);
    goto LABEL_22;
  }
  v15 = 0;
  v5 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 154;
    goto LABEL_20;
  }
  if ( !v16 )
    goto LABEL_15;
  v13 = 0LL;
  v8 = ppvOut;
  sub_180008184(&v13);
  v9 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v8 + 152LL))(v8, &v13);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 96LL))(v13, v13, &v15);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 159;
      goto LABEL_13;
    }
    if ( !v15 )
    {
      v9 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 72LL))(ppvOut);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 163;
        goto LABEL_13;
      }
    }
    sub_180008184(&v13);
LABEL_15:
    if ( !v15 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, IUnknown *))(*(_QWORD *)ppvOut + 144LL))(ppvOut, punk);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 170;
        goto LABEL_20;
      }
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, 4LL);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 171;
        goto LABEL_20;
      }
    }
    v6 = 0;
    goto LABEL_22;
  }
  v10 = 158;
LABEL_13:
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\common\\multimonhelpers.cpp", v9);
  sub_180008184(&v13);
LABEL_22:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v6;
}
