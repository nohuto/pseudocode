/*
 * XREFs of sub_1801DD538 @ 0x1801DD538
 * Callers:
 *     sub_18048BD20 @ 0x18048BD20 (sub_18048BD20.c)
 * Callees:
 *     sub_1800D95C8 @ 0x1800D95C8 (sub_1800D95C8.c)
 */

__int64 __fastcall sub_1801DD538(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *v6; // rsi
  _DWORD *v8; // r14
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-40h]
  __int128 v12; // [rsp+30h] [rbp-30h]
  _OWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+90h] [rbp+30h] BYREF
  int v15; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0;
  v6 = a5;
  v8 = a6;
  *a4 = 0;
  LODWORD(a5) = 0;
  *v6 = 0;
  *v8 = 0;
  LODWORD(a6) = 0;
  v14 = 0;
  v15 = 0;
  *(_QWORD *)&v11 = &a5;
  *((_QWORD *)&v11 + 1) = &a6;
  *(_QWORD *)&v12 = &v14;
  *((_QWORD *)&v12 + 1) = &v15;
  v13[0] = v11;
  v13[1] = v12;
  result = sub_1800D95C8(a1, a2, (__int64)v13);
  if ( (int)result >= 0 )
  {
    *a3 = (_DWORD)a5;
    *a4 = (_DWORD)a6;
    *v6 = v14;
    *v8 = v15;
  }
  return result;
}
