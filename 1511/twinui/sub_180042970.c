/*
 * XREFs of sub_180042970 @ 0x180042970
 * Callers:
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180042970(int *a1, int *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // [rsp+30h] [rbp-68h] BYREF
  int v8; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  result = sub_1800AF43C();
  v5 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)v5 > 5u && (*(_QWORD *)(v5 + 16) & 0x200000000000LL) != 0 )
  {
    result = *(_QWORD *)(v5 + 24) & 0x200000000000LL;
    if ( result == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a1;
      v12 = 0;
      v15 = 0;
      v8 = v6;
      v10 = &v8;
      v7 = *a2;
      v13 = &v7;
      v11 = 4;
      v14 = 4;
      return sub_1800AEDB0(v5, &unk_18064AAB6, 0LL, 0LL, 4, v9);
    }
  }
  return result;
}
