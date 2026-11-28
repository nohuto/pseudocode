/*
 * XREFs of sub_1802C82F0 @ 0x1802C82F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180547C34 @ 0x180547C34 (sub_180547C34.c)
 */

__int64 __fastcall sub_1802C82F0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v8; // edx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-248h]
  WCHAR v12[264]; // [rsp+30h] [rbp-238h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 0LL;
  memset(v12, 0, 520);
  v4 = sub_180547C34(*(_QWORD *)(a1 + 24), a2, v12, 260LL);
  v7 = v4;
  if ( v4 < 0 )
  {
    v8 = 78;
LABEL_7:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp", v4);
    return v7;
  }
  v9 = -1LL;
  do
    ++v9;
  while ( v12[v9] );
  v4 = sub_1800B2050(v6, v5, v12, v9, v11, a3);
  v7 = v4;
  if ( v4 < 0 )
  {
    v8 = 79;
    goto LABEL_7;
  }
  return v7;
}
