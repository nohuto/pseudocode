/*
 * XREFs of sub_180591CAC @ 0x180591CAC
 * Callers:
 *     sub_180591C30 @ 0x180591C30 (sub_180591C30.c)
 * Callees:
 *     sub_180591D60 @ 0x180591D60 (sub_180591D60.c)
 */

void __fastcall sub_180591CAC(__int64 a1)
{
  int v2; // edi
  int v3; // ebp
  _DWORD *v4; // rsi
  __int64 v5; // r14
  __int64 v6; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME v8; // [rsp+58h] [rbp+10h]
  __int64 v9; // [rsp+60h] [rbp+18h]

  v2 = 0;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = 0;
  if ( *(int *)a1 > 0 )
  {
    v4 = (_DWORD *)(a1 + 40);
    v5 = a1 + 32;
    do
    {
      v6 = *((_QWORD *)v4 - 1);
      v8 = SystemTimeAsFileTime;
      v9 = v6;
      if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - v6) > 0x46B8E92D7FFFLL )
      {
        *(_BYTE *)(a1 + 360) = 1;
        sub_180591D60(1LL, (unsigned int)*v4);
      }
      else
      {
        ++v2;
        *(_DWORD *)(v5 + 8) = *v4;
        *(_QWORD *)v5 = *((_QWORD *)v4 - 1);
        v5 += 32LL;
      }
      ++v3;
      v4 += 8;
    }
    while ( v3 < *(_DWORD *)a1 );
  }
  *(_DWORD *)a1 = v2;
}
