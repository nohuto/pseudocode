/*
 * XREFs of ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800762A8
 * Callers:
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x18001FB90 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?Release@CZOrderManager@@UEAAKXZ @ 0x180076240 (-Release@CZOrderManager@@UEAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<HWND__ *>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
