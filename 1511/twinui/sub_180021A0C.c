/*
 * XREFs of sub_180021A0C @ 0x180021A0C
 * Callers:
 *     sub_180022354 @ 0x180022354 (sub_180022354.c)
 * Callees:
 *     sub_180021ACC @ 0x180021ACC (sub_180021ACC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

__int64 __fastcall sub_180021A0C(__int64 *a1)
{
  __int64 v2; // rcx
  int v4; // eax
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-49h] BYREF
  __int64 v7; // [rsp+38h] [rbp-41h]
  __int64 v8; // [rsp+40h] [rbp-39h]
  __int64 v9; // [rsp+48h] [rbp-31h] BYREF
  __int64 v10; // [rsp+50h] [rbp-29h]
  __int64 v11; // [rsp+58h] [rbp-21h]
  _DWORD v12[24]; // [rsp+60h] [rbp-19h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800C57DC(&v9);
  v10 = -1LL;
  v11 = -1LL;
  sub_1800C57DC(&v6);
  v2 = *a1;
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)sub_180021ACC(v2, &v6, &v9) >= 0 )
  {
    memset(v12, 0, sizeof(v12));
    sub_1801F2170(v12, v9);
    sub_1801F2170(&v12[4], v6);
    v12[10] = *((_DWORD *)a1 + 4);
    v4 = *((_DWORD *)a1 + 5);
    v12[8] = 16;
    v12[12] = 16;
    v12[9] = 1;
    v12[13] = 1;
    v12[17] = 1;
    v12[21] = 1;
    v12[14] = v4;
    v5 = *((_DWORD *)a1 + 7);
    v12[16] = 16;
    v12[20] = 16;
    v12[18] = 10;
    v12[22] = v5;
    WinSqmAddToStreamEx(0LL, 10610LL, 6LL, v12, 0);
  }
  sub_1800C57DC(&v9);
  return sub_1800C57DC(&v6);
}
