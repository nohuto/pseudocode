/*
 * XREFs of ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x1803859C8
 * Callers:
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x180384AD0 (-OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInstallStateStore::_GetInstallationError(CPackageInstallStateStore *this, int a2)
{
  _DWORD *v2; // rcx
  unsigned int v4; // edx
  unsigned int v5; // eax
  _OWORD v7[6]; // [rsp+0h] [rbp-88h] BYREF
  int v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+64h] [rbp-24h]

  v2 = v7;
  v7[0] = _mm_load_si128((const __m128i *)&_xmm);
  v4 = -2147023293;
  v7[1] = _mm_load_si128((const __m128i *)&_xmm);
  v7[2] = _mm_load_si128((const __m128i *)&_xmm);
  v7[3] = _mm_load_si128((const __m128i *)&_xmm);
  v8 = -1069600752;
  v9 = -1069600752;
  v5 = 0;
  v7[4] = _mm_load_si128((const __m128i *)&_xmm);
  v7[5] = _mm_load_si128((const __m128i *)&_xmm);
  while ( *v2 != a2 )
  {
    ++v5;
    v2 += 2;
    if ( v5 >= 0xD )
      return v4;
  }
  return *((unsigned int *)v7 + 2 * (int)v5 + 1);
}
