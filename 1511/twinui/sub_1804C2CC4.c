/*
 * XREFs of sub_1804C2CC4 @ 0x1804C2CC4
 * Callers:
 *     sub_1804D1020 @ 0x1804D1020 (sub_1804D1020.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804C2CC4(__int64 a1, LPOLESTR *a2)
{
  int ObjectProperties; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  HRESULT v6; // eax
  LPOLESTR v7; // rax
  unsigned int v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  LPOLESTR lpsz; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp-20h]
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF

  if ( (dword_180762A1C & 1) == 0 )
  {
    dword_1807624EC = 0;
    qword_1807624F0 = 0LL;
    dword_180762A1C |= 1u;
    xmmword_1807624D8 = xmmword_1806D21A8;
    dword_1807624E8 = 2;
  }
  *a2 = 0LL;
  lpsz = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    v4 = v9;
    v5 = v10;
    if ( v9 && *(_DWORD *)(v10 + 32) == 13 )
    {
      rclsid = *(IID *)*(_QWORD *)(v10 + 40);
      sub_180049F70((__int64)&lpsz);
      v12 = -1LL;
      v13 = -1LL;
      v6 = StringFromCLSID(&rclsid, &lpsz);
      v5 = v10;
      ObjectProperties = v6;
      v4 = v9;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v4, v5);
    if ( ObjectProperties >= 0 )
    {
      v7 = lpsz;
      lpsz = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a2 = v7;
    }
  }
  sub_180049F70((__int64)&lpsz);
  return (unsigned int)ObjectProperties;
}
