/*
 * XREFs of ?v_GetValueFromIndex@CBooleanDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z @ 0x180338AC0
 * Callers:
 *     ?v_GetTextFromIndex@CBooleanDropListControl@@MEAAJIPEAPEAG@Z @ 0x180338910 (-v_GetTextFromIndex@CBooleanDropListControl@@MEAAJIPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBooleanDropListControl::v_GetValueFromIndex(
        CBooleanDropListControl *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v3; // ecx
  SHORT v4; // ax

  v3 = -2147024809;
  if ( a2 < 2 )
  {
    v3 = 0;
    a3->vt = 11;
    if ( a2 == 1 )
      v4 = -1;
    else
      v4 = 0;
    a3->iVal = v4;
  }
  return v3;
}
