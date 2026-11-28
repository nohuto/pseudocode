/*
 * XREFs of sub_1801055AC @ 0x1801055AC
 * Callers:
 *     sub_180105550 @ 0x180105550 (sub_180105550.c)
 *     sub_180105960 @ 0x180105960 (sub_180105960.c)
 *     sub_1804936C0 @ 0x1804936C0 (sub_1804936C0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801055AC(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 v3; // r9
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // r8
  int v6; // r10d
  bool v7; // cc
  int v8; // r10d
  int v9; // r9d
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  result = SystemTime.wHour;
  v3 = *(_WORD *)(a1 + 160);
  v4 = *(_WORD *)(a1 + 162);
  v5 = SystemTime.wMinute + 60 * SystemTime.wHour;
  if ( v3 == v4 )
  {
    *(_DWORD *)(a1 + 152) = 0;
    return result;
  }
  if ( v3 >= v4 )
  {
    if ( v5 >= v3 || v5 < v4 )
    {
      v8 = *(unsigned __int16 *)(a1 + 164);
      result = v3;
      if ( v8 >= v4 - v3 + 1440 )
        LOWORD(v8) = v4 - v3 + 1440;
      v7 = (__int16)(v5 - v3 + ((__int16)(v5 - v3) < 0 ? 0x5A0 : 0)) < (__int16)(v4
                                                                               - v3
                                                                               - v8
                                                                               + ((__int16)(v4 - v3 - v8) < 0 ? 0x5A0 : 0));
      goto LABEL_15;
    }
LABEL_4:
    *(_DWORD *)(a1 + 152) = 1;
    return result;
  }
  if ( v5 >= v4 || v5 < v3 )
    goto LABEL_4;
  v6 = *(unsigned __int16 *)(a1 + 164);
  if ( v6 >= v4 - v3 )
    LOWORD(v6) = v4 - v3;
  result = v5;
  v7 = v5 < v4 - (unsigned __int16)v6;
LABEL_15:
  v9 = 2;
  if ( v7 )
    v9 = 0;
  *(_DWORD *)(a1 + 152) = v9;
  return result;
}
