/*
 * XREFs of sub_180563AA0 @ 0x180563AA0
 * Callers:
 *     sub_1804C6450 @ 0x1804C6450 (sub_1804C6450.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1801325C0 @ 0x1801325C0 (sub_1801325C0.c)
 *     sub_1801E3C34 @ 0x1801E3C34 (sub_1801E3C34.c)
 *     sub_1805639E0 @ 0x1805639E0 (sub_1805639E0.c)
 *     sub_180563B74 @ 0x180563B74 (sub_180563B74.c)
 *     sub_180563CE8 @ 0x180563CE8 (sub_180563CE8.c)
 *     sub_1805641D0 @ 0x1805641D0 (sub_1805641D0.c)
 */

__int64 __fastcall sub_180563AA0(_BYTE *a1, _BYTE *a2, _BYTE *a3, _BYTE *a4)
{
  int v5; // esi
  int v6; // r14d
  int v7; // r15d
  signed __int32 v8; // ebx
  __int64 v9; // rdx
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+A0h] [rbp+38h] BYREF
  char v13; // [rsp+A8h] [rbp+40h] BYREF
  LPVOID *v14; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+50h] BYREF

  v14 = 0LL;
  *a1 = 0;
  v5 = (int)a3;
  *a4 = 0;
  v6 = (int)a2;
  v7 = (int)a1;
  *a2 = 0;
  *a3 = 0;
  v8 = sub_180563CE8(&v12, &v15, &v13, v11);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)sub_1801E3C34(&v14) || (v8 = sub_1800B1F90(), v8 >= 0) )
    {
      v14 = (LPVOID *)sub_1801325C0(32, 3);
      if ( v14 || (v8 = sub_1800B1F90(), v8 >= 0) )
      {
        v8 = sub_1805641D0(v15, v9, v12, &v14);
        if ( v8 >= 0 )
        {
          sub_180563B74((unsigned int)&v14, v7, v6, v5, (__int64)a4);
          sub_1805639E0(&v14, 1);
        }
      }
    }
  }
  return (unsigned int)v8;
}
