/*
 * XREFs of ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x18041620C
 * Callers:
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x1804153F0 (-OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInstallStateStore::_GetInstallationError(CPackageInstallStateStore *this, int a2)
{
  _DWORD *v3; // rdx
  int v4; // ecx
  unsigned int v5; // r8d
  _OWORD v7[6]; // [rsp+0h] [rbp-88h] BYREF
  int v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+64h] [rbp-24h]

  v7[0] = _mm_load_si128((const __m128i *)&_xmm);
  v3 = v7;
  v4 = 0;
  v7[1] = _mm_load_si128((const __m128i *)&_xmm);
  v5 = -2147023293;
  v7[2] = _mm_load_si128((const __m128i *)&_xmm);
  v7[3] = _mm_load_si128((const __m128i *)&_xmm);
  v7[4] = _mm_load_si128((const __m128i *)&_xmm);
  v7[5] = _mm_load_si128((const __m128i *)&_xmm);
  v8 = -1069600752;
  v9 = -1069600752;
  while ( *v3 != a2 )
  {
    ++v4;
    v3 += 2;
    if ( (unsigned __int64)v4 >= 0xD )
      return v5;
  }
  return *((unsigned int *)v7 + 2 * v4 + 1);
}
