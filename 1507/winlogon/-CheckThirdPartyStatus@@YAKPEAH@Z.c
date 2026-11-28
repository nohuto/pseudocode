/*
 * XREFs of ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400579C4
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140055FE8 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     ?DeleteRegPath@@YAKXZ @ 0x140057A88 (-DeleteRegPath@@YAKXZ.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x140057B74 (-ReadFromRegistry@@YAKQEAG@Z.c)
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x140057E6C (-ValidateSigning@@YAKPEBGH@Z.c)
 */

__int64 __fastcall CheckThirdPartyStatus(int *a1)
{
  unsigned int v2; // edx
  __int64 v3; // rax
  unsigned __int16 v5; // [rsp+20h] [rbp-818h] BYREF
  _BYTE v6[2046]; // [rsp+22h] [rbp-816h] BYREF

  v5 = 0;
  memset_0(v6, 0, sizeof(v6));
  *a1 = 0;
  v2 = ReadFromRegistry(&v5);
  if ( !v2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)&v6[2 * v3 - 2] );
    if ( !v3 )
      v2 = 13;
  }
  if ( v2 )
  {
    if ( v2 - 2 <= 1 )
      goto LABEL_11;
  }
  else
  {
    v2 = ValidateSigning(&v5, 0);
    if ( v2 - 2 <= 1 )
    {
      DeleteRegPath();
LABEL_11:
      *a1 = 1;
      return 0;
    }
  }
  return v2;
}
