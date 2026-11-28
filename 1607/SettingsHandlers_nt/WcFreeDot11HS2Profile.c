/*
 * XREFs of WcFreeDot11HS2Profile @ 0x1802B95C0
 * Callers:
 *     WcFreeDot11ACProfile @ 0x1802B956C (WcFreeDot11ACProfile.c)
 * Callees:
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

void __fastcall WcFreeDot11HS2Profile(void **lpMem)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = *lpMem;
  if ( v2 )
    Xc_Process_user_free(v2);
  v3 = lpMem[1];
  if ( v3 )
    Xc_Process_user_free(v3);
  v4 = lpMem[2];
  if ( v4 )
    Xc_Process_user_free(v4);
  v5 = lpMem[3];
  if ( v5 )
    Xc_Process_user_free(v5);
  Xc_Process_user_free(lpMem);
}
