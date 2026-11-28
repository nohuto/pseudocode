/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1805628F4
 * Callers:
 *     EasEngineIsEASInstalled @ 0x1805623F0 (EasEngineIsEASInstalled.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x180562BA0 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180563000 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

void __fastcall _FreePolicies(int a1, struct _tagEASPolicy *a2)
{
  struct _tagEASPolicy *v2; // r8
  struct tagPROPVARIANT *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9

  v2 = a2;
  if ( a2 )
  {
    if ( a1 )
    {
      v3 = (struct tagPROPVARIANT *)((char *)a2 + 8);
      do
      {
        _myVariantClear(v3);
        v3 = (struct tagPROPVARIANT *)(v4 + 32);
      }
      while ( v5 != 1 );
    }
    LocalFree(v2);
  }
}
