/*
 * XREFs of sub_1804E54C0 @ 0x1804E54C0
 * Callers:
 *     sub_180121590 @ 0x180121590 (sub_180121590.c)
 * Callees:
 *     sub_18001F5A4 @ 0x18001F5A4 (sub_18001F5A4.c)
 *     sub_18001F668 @ 0x18001F668 (sub_18001F668.c)
 *     sub_18001F6B4 @ 0x18001F6B4 (sub_18001F6B4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804E5DE8 @ 0x1804E5DE8 (sub_1804E5DE8.c)
 */

__int64 __fastcall sub_1804E54C0(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  _DWORD *v6; // rax
  char v7; // di
  __int64 v8; // r8
  int v9; // eax
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+2Ch] [rbp-1Ch]
  __int64 v15; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v1 = a1[1];
  if ( !v1 )
    return 0LL;
  v12 = 0LL;
  v4 = 0LL;
  v13 = 0;
  v5 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v6 = (_DWORD *)(*a1 + 8LL);
  while ( *v6 )
  {
    ++v5;
    v6 += 6;
    if ( v5 >= v1 )
    {
      v7 = 0;
      goto LABEL_7;
    }
  }
  v4 = v5;
  v7 = 1;
LABEL_7:
  sub_18001F6B4(&v12);
  if ( !v7 )
    goto LABEL_12;
  v9 = sub_1804E5DE8(a1, v4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( !a1[1] )
      return 0LL;
LABEL_12:
    v12 = 0LL;
    v13 = 0;
    v14 = 0;
    v15 = 0LL;
    v11 = a1[1];
    if ( v11 == a1[3] && (v10 = sub_18001F5A4(a1, v11 + 1, v8), v10 < 0) )
    {
      sub_1800E45D0((int)retaddr, 342, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v10);
    }
    else
    {
      ++a1[1];
      if ( *a1 + 24LL * a1[1] != 24 )
        sub_18001F668(*a1 + 24LL * a1[1] - 24, (__int64)&v12);
      v10 = 0;
    }
    sub_18001F6B4(&v12);
    return (unsigned int)v10;
  }
  sub_1800E45D0((int)retaddr, 336, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v9);
  return (unsigned int)v10;
}
