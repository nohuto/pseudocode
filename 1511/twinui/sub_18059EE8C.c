/*
 * XREFs of sub_18059EE8C @ 0x18059EE8C
 * Callers:
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 *     sub_1804E5608 @ 0x1804E5608 (sub_1804E5608.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001F458 @ 0x18001F458 (sub_18001F458.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059EE8C(__int64 a1, __int64 *a2, __int64 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  unsigned __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  sub_180008184(&v16);
  sub_180008184(&v17);
  v6 = sub_18001F458(a1, &v15, &v17, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 91;
LABEL_10:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\common\\tabletmodepositionerhelpers.cpp", v6);
    goto LABEL_17;
  }
  v9 = v17;
  if ( (_DWORD)v15 == 2 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v17 + 160LL))(v17, &v15);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 97;
      goto LABEL_10;
    }
    v10 = v16;
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v16 + 160LL))(v16, &v13);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 98;
      goto LABEL_10;
    }
    if ( v13 > v15 )
    {
      v11 = v9;
      v9 = v10;
      v10 = v11;
      v16 = v11;
    }
  }
  else
  {
    v10 = v16;
  }
  v17 = 0LL;
  *a2 = v9;
  if ( a3 )
  {
    v16 = 0LL;
    *a3 = v10;
  }
  v7 = 0;
LABEL_17:
  sub_180008184(&v16);
  sub_180008184(&v17);
  return v7;
}
