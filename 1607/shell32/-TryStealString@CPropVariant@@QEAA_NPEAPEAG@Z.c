/*
 * XREFs of ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x180136AF0
 * Callers:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_GetShellLinkArguments@ActivityTracker@@AEAAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x180135C54 (-_GetShellLinkArguments@ActivityTracker@@AEAAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803B0018 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CPropVariant::TryStealString(CPropVariant *this, unsigned __int16 **a2)
{
  char result; // al
  unsigned __int16 *v3; // r8

  result = 0;
  *a2 = 0LL;
  if ( *(_WORD *)this == 31 )
  {
    v3 = (unsigned __int16 *)*((_QWORD *)this + 1);
    if ( v3 )
    {
      *a2 = v3;
      *(_QWORD *)this = 0LL;
      *((_QWORD *)this + 1) = 0LL;
      *((_QWORD *)this + 2) = 0LL;
      return 1;
    }
  }
  return result;
}
