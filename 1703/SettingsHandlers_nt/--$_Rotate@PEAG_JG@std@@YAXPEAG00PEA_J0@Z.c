/*
 * XREFs of ??$_Rotate@PEAG_JG@std@@YAXPEAG00PEA_J0@Z @ 0x18010DBA0
 * Callers:
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x18010E7D0 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rotate<unsigned short *,__int64,unsigned short>(__int16 *a1, __int64 a2, __int16 *a3)
{
  __int64 v3; // r10
  __int64 v5; // r11
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // rt2
  __int64 v12; // r11
  __int16 *v13; // r8
  __int16 *v14; // rdx
  __int16 *v15; // rdi
  __int16 v16; // cx
  __int64 v17; // rcx

  v3 = (a2 - (__int64)a1) >> 1;
  v5 = a3 - a1;
  v7 = v5;
  v8 = v3;
  if ( v3 )
  {
    do
    {
      v9 = v7;
      v7 = v8;
      v11 = v9 % v8;
      result = v9 / v8;
      v8 = v11;
    }
    while ( v11 );
    if ( v7 < v5 && v7 > 0 )
    {
      v12 = v3;
      v13 = &a1[v7];
      do
      {
        v14 = &v13[v12];
        v15 = v13;
        if ( &v13[v12] == a3 )
          v14 = a1;
        do
        {
          v16 = *v15;
          result = (unsigned __int16)*v14;
          *v15 = result;
          v15 = v14;
          *v14 = v16;
          v17 = a3 - v14;
          if ( v3 >= v17 )
          {
            result = v3 - v17;
            v14 = &a1[v3 - v17];
          }
          else
          {
            v14 = (__int16 *)((char *)v14 + v12 * 2);
          }
        }
        while ( v14 != v13 );
        --v7;
        --v13;
      }
      while ( v7 > 0 );
    }
  }
  return result;
}
