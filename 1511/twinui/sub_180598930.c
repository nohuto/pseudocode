/*
 * XREFs of sub_180598930 @ 0x180598930
 * Callers:
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 *     sub_1805988FC @ 0x1805988FC (sub_1805988FC.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180597A1C @ 0x180597A1C (sub_180597A1C.c)
 *     sub_180598E18 @ 0x180598E18 (sub_180598E18.c)
 *     sub_180599144 @ 0x180599144 (sub_180599144.c)
 *     sub_180599438 @ 0x180599438 (sub_180599438.c)
 *     sub_180599770 @ 0x180599770 (sub_180599770.c)
 */

__int64 __fastcall sub_180598930(HWND hWnd, __int64 a2, __int64 a3)
{
  int v5; // edi
  int v7; // eax
  HGDIOBJ v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  char v14; // [rsp+38h] [rbp-38h]
  HGDIOBJ v15; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-28h] BYREF
  char v17; // [rsp+60h] [rbp-10h]
  HGDIOBJ ho; // [rsp+A8h] [rbp+38h] BYREF

  v5 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( (unsigned __int8)sub_180598E18(hWnd, a2) )
    {
      unknown_libname_1(&ho);
      v7 = sub_180599770(hWnd);
      v8 = ho;
      v5 = v7;
      if ( v7 >= 0 )
      {
        sub_180599144(ho);
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0;
        v5 = sub_1800C58B0((__int64)&v11, a3, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v5 >= 0 )
        {
          v16[1] = v12;
          v16[2] = v13;
          v16[0] = v11;
          v15 = v8;
          v11 = 0LL;
          v13 = 0LL;
          v12 = 0LL;
          v17 = 0;
          v14 = 1;
          v5 = sub_180597A1C(v9, (__int64)&v15);
          sub_1800C57DC((__int64)v16);
          if ( v5 >= 0 )
            v8 = 0LL;
        }
        sub_1800C57DC((__int64)&v11);
      }
      if ( v8 )
        DeleteObject(v8);
    }
    else
    {
      return (unsigned int)sub_180599438();
    }
  }
  return (unsigned int)v5;
}
