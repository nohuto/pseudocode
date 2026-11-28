/*
 * XREFs of ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x180494608
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1804919C0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall CISFBand::_UpdateVerticalMode(CISFBand *this, int a2)
{
  int v3; // esi
  WPARAM v4; // rdi
  unsigned int v5; // r9d
  __int64 v6; // rcx
  unsigned int v7; // ecx
  __int64 v8; // rsi
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  char v10; // [rsp+31h] [rbp-37h]

  v3 = (*((_DWORD *)this + 118) >> 14) & 1;
  v4 = 0LL;
  v5 = *((_DWORD *)this + 118) & 0xFFFFBFFF | (a2 != 0 ? 0x4000 : 0);
  *((_DWORD *)this + 118) = v5;
  if ( *((_QWORD *)this + 42) )
    SHSetWindowBits(*((_QWORD *)this + 9), 4294967280LL, 1LL, (v5 & 0x4000) == 0);
  v6 = *((_QWORD *)this + 43);
  if ( v6 )
  {
    SHSetWindowBits(v6, 4294967280LL, 640LL, (*((_DWORD *)this + 118) & 0x4000 | 0x10000u) >> 7);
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
          if ( SendMessageW(*((HWND *)this + 43), 0x43Fu, v4, (LPARAM)lParam) != -1 )
          {
            if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
              v10 &= ~0x10u;
            else
              v10 |= 0x10u;
            SendMessageW(*((HWND *)this + 43), 0x440u, v4, (LPARAM)lParam);
          }
          ++v4;
          --v8;
        }
        while ( v8 );
      }
    }
  }
}
