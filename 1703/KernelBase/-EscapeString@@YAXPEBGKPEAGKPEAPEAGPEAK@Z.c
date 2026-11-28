/*
 * XREFs of ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800321C0
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180032770 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180034F70 (-IsAsciiCharW@@YAHG@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

void __fastcall EscapeString(
        WCHAR *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  unsigned __int16 **v6; // r15
  unsigned int *v7; // r12
  unsigned int v8; // edi
  WCHAR *v11; // rsi
  WCHAR v12; // r10
  IMAGE_DOS_HEADER *v13; // r9
  unsigned __int16 v14; // r8
  unsigned int v15; // eax
  CHAR *v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // ecx
  WCHAR v19[2]; // [rsp+50h] [rbp-58h] BYREF
  WCHAR WideCharStr[4]; // [rsp+54h] [rbp-54h] BYREF
  CHAR MultiByteStr[12]; // [rsp+5Ch] [rbp-4Ch] BYREF

  v6 = a5;
  v7 = a6;
  v8 = a4;
  v11 = a1;
  if ( a4 )
  {
    v12 = *a1;
    if ( *a1 )
    {
      v13 = &_ImageBase;
      while ( v8 > 1 )
      {
        v19[0] = v12;
        if ( (a2 & 0x40000) == 0 || (unsigned int)IsAsciiCharW(v12) )
        {
          if ( (a2 & 0x80000) != 0
            && (v12 & 0xFF80) == 0
            && v12
            && ((unsigned __int16)(v12 - 32) > 0x5Fu || (v13[25708].e_res[v12 + 2] & 0x11) == 0)
            || v12 <= 0xFFu && ((unsigned __int16)(v12 - 32) > 0x5Fu || (v13[25708].e_res[v12 + 2] & 9) == 0)
            || (a2 & 0x1000) != 0 && v12 == 37 )
          {
            if ( v8 < 4 )
              break;
            *a3 = 37;
            a3[1] = v13[31293].e_res2[(((unsigned __int64)v12 >> 4) & 0xF) + 4];
            a3[2] = v13[31293].e_res2[(v12 & 0xF) + 4];
            a3 += 3;
            v8 -= 3;
          }
          else
          {
            *a3++ = v12;
            --v8;
          }
        }
        else
        {
          if ( (unsigned __int16)(v12 + 10240) > v14 || (unsigned __int16)(v11[1] + 9216) > v14 )
          {
            v15 = WideCharToMultiByte(0xFDE9u, 0, v19, 1, MultiByteStr, 6, 0LL, 0LL);
          }
          else
          {
            WideCharStr[1] = v11[1];
            WideCharStr[0] = v12;
            WideCharStr[2] = 0;
            v15 = WideCharToMultiByte(0xFDE9u, 0, WideCharStr, 2, MultiByteStr, 6, 0LL, 0LL);
            ++v11;
          }
          if ( v8 < v15 + 2 * v15 + 1 )
            break;
          v13 = &_ImageBase;
          if ( v15 )
          {
            v16 = MultiByteStr;
            v17 = v15;
            do
            {
              v18 = (unsigned __int8)*v16;
              v8 -= 3;
              *a3 = 37;
              ++v16;
              a3[1] = a0123456789abcd_0[(unsigned __int64)v18 >> 4];
              a3[2] = a0123456789abcd_0[v18 & 0xF];
              a3 += 3;
              --v17;
            }
            while ( v17 );
          }
        }
        v12 = *++v11;
        if ( !*v11 )
          break;
      }
      v6 = a5;
      v7 = a6;
    }
    *a3++ = 0;
    --v8;
  }
  *v6 = a3;
  *v7 = v8;
}
