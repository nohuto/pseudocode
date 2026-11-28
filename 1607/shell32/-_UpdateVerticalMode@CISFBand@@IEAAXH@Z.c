/*
 * XREFs of ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x18050EA18
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18050BDB0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CISFBand::_UpdateVerticalMode(CISFBand *this, int a2)
{
  WPARAM v2; // rdi
  int v3; // esi
  __int64 v5; // rcx
  __int64 v6; // r9
  unsigned int v7; // ecx
  __int64 v8; // rsi
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  char v10; // [rsp+31h] [rbp-37h]

  v2 = 0LL;
  v3 = (*((_DWORD *)this + 118) >> 14) & 1;
  *((_DWORD *)this + 118) &= ~0x4000u;
  *((_DWORD *)this + 118) |= (a2 != 0) << 14;
  if ( *((_QWORD *)this + 42) )
    SHSetWindowBits(*((_QWORD *)this + 9), 4294967280LL, 1LL, (*((_DWORD *)this + 118) & 0x4000) == 0);
  v5 = *((_QWORD *)this + 43);
  if ( v5 )
  {
    v6 = (*((_DWORD *)this + 118) >> 7) & 0x80;
    LODWORD(v6) = v6 | 0x200;
    SHSetWindowBits(v5, 4294967280LL, 640LL, v6);
    v7 = *((_DWORD *)this + 118);
    if ( v3 != ((v7 >> 14) & 1) && (v7 & 0x1000) != 0 )
    {
      LODWORD(v8) = SendMessageW(*((HWND *)this + 43), 0x418u, 0LL, 0LL);
      memset_0((char *)lParam + 4, 0, 0x2CuLL);
      lParam[0] = 0x8000000800000030uLL;
      if ( (_DWORD)v8 )
      {
        v8 = (unsigned int)v8;
        do
        {
          if ( SendMessageW(*((HWND *)this + 43), 0x43Fu, v2, (LPARAM)lParam) != -1 )
          {
            if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
              v10 &= ~0x10u;
            else
              v10 |= 0x10u;
            SendMessageW(*((HWND *)this + 43), 0x440u, v2, (LPARAM)lParam);
          }
          ++v2;
          --v8;
        }
        while ( v8 );
      }
    }
  }
}
