/*
 * XREFs of sub_18000EC70 @ 0x18000EC70
 * Callers:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 * Callees:
 *     sub_18005C8B4 @ 0x18005C8B4 (sub_18005C8B4.c)
 *     sub_18011E120 @ 0x18011E120 (sub_18011E120.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000EC70(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // r9d
  __int16 v6; // r8
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+28h] [rbp-50h]
  int v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 560) )
    return 0LL;
  v4 = sub_18005C8B4(
         *(_QWORD *)(a1 + 408),
         a2,
         (unsigned int)v14,
         (unsigned int)&v12 + 4,
         (__int64)&v12,
         (__int64)&v13,
         0LL);
  if ( v4 < 0 )
  {
    v8 = 574LL;
LABEL_17:
    sub_180145174(retaddr, v8, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v4);
    return 0LL;
  }
  v6 = 81;
  if ( *(_BYTE *)(a2 + 60) )
  {
    v6 = 82;
  }
  else if ( HIDWORD(v12) )
  {
    switch ( HIDWORD(v12) )
    {
      case 1:
        v6 = 79;
        break;
      case 2:
        v6 = 78;
        break;
      case 3:
        v6 = 80;
        break;
    }
  }
  else
  {
    v6 = 77;
  }
  v4 = sub_18011E120((int)a1 + 480, *(_QWORD *)(a1 + 240), v6 & 0xFFF | 0x200000u, v5, v9, v10, v11, (__int64)v14);
  if ( v4 < 0 )
  {
    v8 = 604LL;
    goto LABEL_17;
  }
  return 0LL;
}
