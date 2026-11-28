/*
 * XREFs of ??$_Rotate@PEAE_JE@std@@YAXPEAE00PEA_J0@Z @ 0x1800BFD98
 * Callers:
 *     ??$rotate@PEAE@std@@YAPEAEPEAE00@Z @ 0x1800C0078 (--$rotate@PEAE@std@@YAPEAEPEAE00@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rotate<unsigned char *,__int64,unsigned char>(_BYTE *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rt2
  char *v12; // r11
  __int64 v13; // rbp
  __int64 v14; // rdx
  char *v15; // r15
  __int64 v16; // r8
  char v17; // cl
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = a3 - (_QWORD)a1;
  v5 = a2 - (_QWORD)a1;
  v8 = a3 - (_QWORD)a1;
  v9 = v5;
  if ( v5 )
  {
    do
    {
      v10 = v8;
      v8 = v9;
      v11 = v10 % v9;
      result = v10 / v9;
      v9 = v11;
    }
    while ( v11 );
  }
  if ( v8 < v4 && v8 > 0 )
  {
    v12 = &a1[v8];
    v13 = -a3;
    do
    {
      v14 = (__int64)&v12[v5];
      v15 = v12;
      if ( &v12[v5] == (char *)a3 )
        v14 = (__int64)a1;
      v16 = -v14;
      do
      {
        v17 = *v15;
        *v15 = *(_BYTE *)v14;
        result = v16 + a3;
        *(_BYTE *)v14 = v17;
        v15 = (char *)v14;
        if ( v5 >= v16 + a3 )
        {
          result = (__int64)&a1[v5 - a3];
          v14 += result;
          v16 = v16 - v13 - v5 - (_QWORD)a1;
        }
        else
        {
          v14 += v5;
          v16 -= v5;
        }
      }
      while ( (char *)v14 != v12 );
      --v12;
      --v8;
    }
    while ( v8 );
  }
  return result;
}
