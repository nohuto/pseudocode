/*
 * XREFs of sub_180596E14 @ 0x180596E14
 * Callers:
 *     sub_180596B14 @ 0x180596B14 (sub_180596B14.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180596BB0 @ 0x180596BB0 (sub_180596BB0.c)
 *     sub_1805970A8 @ 0x1805970A8 (sub_1805970A8.c)
 *     sub_180597118 @ 0x180597118 (sub_180597118.c)
 *     sub_1805973A4 @ 0x1805973A4 (sub_1805973A4.c)
 */

__int64 __fastcall sub_180596E14(__int64 a1, int *a2)
{
  signed __int32 v3; // edi
  int v4; // ecx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ecx
  char v10[8]; // [rsp+20h] [rbp-19h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-11h]
  unsigned int v12; // [rsp+2Ch] [rbp-Dh]
  int v13; // [rsp+38h] [rbp-1h]
  int v14; // [rsp+3Ch] [rbp+3h]
  __int64 v15; // [rsp+40h] [rbp+7h]
  __int64 v16; // [rsp+48h] [rbp+Fh]

  if ( (unsigned int)GetCurrentDpiInfo(a1, v10) )
  {
    v3 = 0;
    goto LABEL_4;
  }
  v3 = sub_1800B1F90();
  if ( v3 >= 0 )
  {
LABEL_4:
    sub_1805973A4();
    v4 = dword_180761490;
    if ( dword_180761490 )
    {
      *a2 = dword_180761490;
    }
    else
    {
      *a2 = v11;
      v4 = v12;
    }
    a2[2] = v4;
    if ( (unsigned int)QuirkIsEnabled(589832LL) )
    {
      v5 = sub_1805970A8(v11);
      v6 = v12;
      *a2 = v5;
      v7 = sub_1805970A8(v6);
    }
    else
    {
      if ( !(unsigned int)QuirkIsEnabled(589831LL) )
      {
        if ( (unsigned int)QuirkIsEnabled(589834LL) )
        {
          v8 = *a2;
          switch ( *a2 )
          {
            case 175:
              v8 = 150;
              break;
            case 225:
              v8 = 200;
              break;
            case 350:
              v8 = 300;
              break;
          }
          *a2 = v8;
        }
        goto LABEL_20;
      }
      v7 = sub_180597118(v15, v16);
      *a2 = v7;
    }
    a2[2] = v7;
LABEL_20:
    a2[4] = ((int)v16 + HIDWORD(v16)) / 2;
    a2[8] = v15;
    a2[7] = HIDWORD(v15);
    a2[5] = v13;
    a2[6] = v14;
    sub_180596BB0((__int64)v10, a2 + 3);
  }
  return (unsigned int)v3;
}
