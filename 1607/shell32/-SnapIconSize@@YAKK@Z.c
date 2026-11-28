/*
 * XREFs of ?SnapIconSize@@YAKK@Z @ 0x18045EFD0
 * Callers:
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18045EC50 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SnapIconSize(unsigned int a1)
{
  unsigned int *v1; // rdx
  int v2; // r8d
  _DWORD v4[4]; // [rsp+0h] [rbp-28h] BYREF

  v4[0] = 16;
  v1 = v4;
  v4[1] = 32;
  v2 = 0;
  v4[2] = 48;
  v4[3] = 256;
  while ( a1 > *v1 )
  {
    ++v2;
    ++v1;
    if ( (unsigned __int64)v2 >= 4 )
      return a1;
  }
  return *v1;
}
