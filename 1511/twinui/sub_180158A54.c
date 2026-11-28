/*
 * XREFs of sub_180158A54 @ 0x180158A54
 * Callers:
 *     sub_180320CB0 @ 0x180320CB0 (sub_180320CB0.c)
 * Callees:
 *     sub_1802F726C @ 0x1802F726C (sub_1802F726C.c)
 *     sub_1803210AC @ 0x1803210AC (sub_1803210AC.c)
 */

bool __fastcall sub_180158A54(__int64 *a1, int a2, __int64 a3)
{
  __int64 v4; // rcx
  int v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-30h]
  int v10; // [rsp+38h] [rbp-28h]
  int v11; // [rsp+3Ch] [rbp-24h]
  int v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+44h] [rbp-1Ch]
  int v14; // [rsp+48h] [rbp-18h]
  int v15; // [rsp+4Ch] [rbp-14h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+78h] [rbp+18h] BYREF

  v17 = a2;
  v11 = 1;
  v7 = 0;
  v4 = *a1;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v12 = -1;
  v13 = -1;
  v14 = 0;
  v15 = 1;
  v16 = 0LL;
  if ( (int)sub_1802F726C(v4 + 240, &v17, &v7) < 0 )
    *(_BYTE *)a1[1] = 1;
  else
    *(_BYTE *)a1[1] = sub_1803210AC(a3, &v7);
  return *(_BYTE *)a1[1] == 0;
}
