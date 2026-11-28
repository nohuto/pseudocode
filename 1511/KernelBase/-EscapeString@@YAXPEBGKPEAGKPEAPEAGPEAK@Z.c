/*
 * XREFs of ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180023B88
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x1800289E8 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028DA0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180024E50 (-IsAsciiCharW@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800251EC (-IsSafe@@YAHGG@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

void __fastcall EscapeString(
        WCHAR *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  WCHAR *v9; // rsi
  WCHAR v10; // r10
  unsigned __int16 v11; // r8
  IMAGE_DOS_HEADER *v12; // r9
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // r11
  unsigned int v15; // eax
  CHAR *v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // ecx
  WCHAR v19[2]; // [rsp+40h] [rbp-58h] BYREF
  WCHAR WideCharStr[4]; // [rsp+44h] [rbp-54h] BYREF
  CHAR MultiByteStr[12]; // [rsp+4Ch] [rbp-4Ch] BYREF

  v6 = a4;
  v9 = a1;
  if ( a4 )
  {
    v10 = *a1;
    if ( *a1 )
    {
      v11 = 37;
      v12 = &_ImageBase;
      while ( v6 > 1 )
      {
        v19[0] = v10;
        if ( (a2 & 0x40000) == 0 || (unsigned int)IsAsciiCharW(v10) )
        {
          if ( (a2 & 0x80000) != 0 && (unsigned int)IsAsciiCharW(v10) && !(unsigned int)IsSafe(v13, 0x11u)
            || v10 <= 0xFFu && ((unsigned __int16)(v10 - 32) > 0x5Fu || (v12[17085].e_res2[v10 + 4] & 9) == 0)
            || (a2 & 0x1000) != 0 && v10 == v11 )
          {
            if ( v6 < 4 )
              break;
            *a3 = v11;
            a3[1] = v12[25944].e_res2[((unsigned __int64)v10 >> 4) & 0xF];
            a3[2] = v12[25944].e_res2[v10 & 0xF];
            a3 += 3;
            v6 -= 3;
          }
          else
          {
            *a3++ = v10;
            --v6;
          }
        }
        else
        {
          if ( (unsigned __int16)(v10 + 10240) > v14 || (unsigned __int16)(v9[1] + 9216) > v14 )
          {
            v15 = WideCharToMultiByte(0xFDE9u, 0, v19, 1, MultiByteStr, 6, 0LL, 0LL);
          }
          else
          {
            WideCharStr[1] = v9[1];
            WideCharStr[0] = v10;
            WideCharStr[2] = 0;
            v15 = WideCharToMultiByte(0xFDE9u, 0, WideCharStr, 2, MultiByteStr, 6, 0LL, 0LL);
            ++v9;
          }
          if ( v6 < v15 + 2 * v15 + 1 )
            break;
          v12 = &_ImageBase;
          if ( v15 )
          {
            v16 = MultiByteStr;
            v17 = v15;
            do
            {
              v18 = (unsigned __int8)*v16;
              v6 -= 3;
              *a3 = 37;
              ++v16;
              a3[1] = a0123456789abcd[(unsigned __int64)v18 >> 4];
              a3[2] = a0123456789abcd[v18 & 0xF];
              a3 += 3;
              --v17;
            }
            while ( v17 );
            v11 = 37;
          }
          else
          {
            v11 = 37;
          }
        }
        v10 = *++v9;
        if ( !*v9 )
          break;
      }
    }
    *a3++ = 0;
    --v6;
  }
  *a5 = a3;
  *a6 = v6;
}
