/*
 * XREFs of ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1804CA774
 * Callers:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1804CA06C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1804CA308 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _myVariantClear(struct tagPROPVARIANT *a1)
{
  int vt; // eax

  if ( a1 && a1->vt >= 2u )
  {
    vt = a1->vt;
    if ( vt != 11 && vt != 19 )
      return 3221225659LL;
    a1->vt = 0;
  }
  return 0LL;
}
