/*
 * XREFs of sub_18011DADC @ 0x18011DADC
 * Callers:
 *     sub_1800996C8 @ 0x1800996C8 (sub_1800996C8.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011DB84 @ 0x18011DB84 (sub_18011DB84.c)
 *     sub_18011DE80 @ 0x18011DE80 (sub_18011DE80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011DADC(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(volatile signed __int32 *, _DWORD *, _QWORD *); // rdi
  int v9; // eax
  int v11; // r9d
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  int v16; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int32 *v17; // [rsp+58h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v5 = a5;
  v17 = 0LL;
  *a5 = 0LL;
  sub_1800B27BC(&v17);
  v6 = sub_18011DB84(&v17, &v14, &v15, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = v6;
    v12 = 89;
LABEL_9:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v11);
    goto LABEL_5;
  }
  v8 = **(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, _QWORD *))v17;
  if ( (char *)v8 == (char *)sub_18011DE80 )
    v9 = sub_18011DE80(v17, dword_1805EECC0, v5);
  else
    v9 = v8(v17, dword_1805EECC0, v5);
  v7 = v9;
  if ( v9 < 0 )
  {
    v11 = v9;
    v12 = 90;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800B27BC(&v17);
  return v7;
}
