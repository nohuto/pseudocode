/*
 * XREFs of ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800BC050
 * Callers:
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180007278 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x1800BA54C (-FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall Common::UInt32::Encode(unsigned int a1, unsigned __int16 *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  char *v5; // rbx
  unsigned int i; // r11d
  char *v8; // rbx
  int v9; // esp
  unsigned int v10; // edx
  int v12; // esp
  __int64 v13; // rax
  _BYTE v14[10]; // [rsp+0h] [rbp-28h]
  char v15; // [rsp+Ah] [rbp-1Eh] BYREF

  v4 = 0;
  v5 = &v15;
  v15 = 0;
  for ( i = a1; i >= 0xA; i /= 0xAu )
    *--v5 = i % 0xA + 48;
  v8 = v5 - 1;
  v10 = v9 + 11 - (_DWORD)v8;
  *v8 = i + 48;
  if ( v10 > a3 )
    return 2147942522LL;
  if ( v10 )
  {
    do
    {
      v13 = (_DWORD)v8 - v12 + v4++;
      *a2++ = (unsigned __int8)v14[v13];
    }
    while ( v4 < v10 );
  }
  *a4 = v10;
  return 0LL;
}
