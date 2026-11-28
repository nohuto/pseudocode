/*
 * XREFs of sub_1805C2680 @ 0x1805C2680
 * Callers:
 *     sub_1805C19E0 @ 0x1805C19E0 (sub_1805C19E0.c)
 * Callees:
 *     sub_1805BFC80 @ 0x1805BFC80 (sub_1805BFC80.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C1820 @ 0x1805C1820 (sub_1805C1820.c)
 */

__int64 __fastcall sub_1805C2680(__int64 a1, int a2, __int64 a3, int *a4)
{
  unsigned int v5; // edi
  __int64 result; // rax
  int v8; // esi
  int v9; // ebx
  int v10; // r15d
  bool v11; // zf
  __int128 v12; // [rsp+30h] [rbp-59h] BYREF
  int v13; // [rsp+40h] [rbp-49h] BYREF
  __int64 v14; // [rsp+48h] [rbp-41h]
  __int64 v15; // [rsp+50h] [rbp-39h]
  int v16; // [rsp+58h] [rbp-31h]
  int v17; // [rsp+5Ch] [rbp-2Dh]
  int v18; // [rsp+60h] [rbp-29h]
  int v19; // [rsp+64h] [rbp-25h]
  int v20; // [rsp+68h] [rbp-21h]
  int v21; // [rsp+6Ch] [rbp-1Dh]
  __int64 v22; // [rsp+70h] [rbp-19h]
  unsigned int v23[26]; // [rsp+78h] [rbp-11h] BYREF
  int v24; // [rsp+F8h] [rbp+6Fh] BYREF
  int v25; // [rsp+100h] [rbp+77h] BYREF

  v25 = 0;
  v5 = a2;
  result = sub_1805C1820(a1, a2, &v25);
  v8 = v25;
  v9 = -1;
  v24 = v25;
  v10 = 0;
LABEL_9:
  v11 = (_DWORD)result == 0;
  while ( v11 && v8 == v25 )
  {
    v18 = -1;
    v19 = -1;
    v13 = 0;
    v14 = 0LL;
    v12 = 0LL;
    v15 = 0LL;
    v16 = 0;
    v17 = 1;
    v20 = 0;
    v21 = 1;
    v22 = 0LL;
    result = sub_1805C0910(a1, v5, 1, (__int64)&v13, (__int64)&v12, 0LL);
    v11 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( v9 == -1 || SDWORD2(v12) > v10 )
      {
        v10 = DWORD2(v12);
        v9 = v5;
      }
      v23[0] = 0;
      result = sub_1805BFC80(a1, (__int64)&v13, 1u, (__int64)v23);
      if ( !(_DWORD)result )
      {
        v5 = v23[0];
        result = sub_1805C1820(a1, v23[0], &v24);
        v8 = v24;
        goto LABEL_9;
      }
      break;
    }
  }
  if ( ((_DWORD)result == -2147319765 || (_DWORD)result == 1) && v9 != -1 )
    result = 0LL;
  *a4 = v9;
  return result;
}
