/*
 * XREFs of ??_G?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAXI@Z @ 0x1800BB514
 * Callers:
 *     ?_Destroy@?$_Ref_count@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@EEAAXXZ @ 0x1800C55D0 (-_Destroy@-$_Ref_count@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@EEAAXXZ @ 0x1800C5600 (-_Destroy@-$_Ref_count_obj@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJ.c)
 * Callees:
 *     <none>
 */

HKEY *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::`scalar deleting destructor'(
        HKEY *a1,
        char a2)
{
  HKEY v4; // rcx

  v4 = *a1;
  if ( v4 )
    RegCloseKey(v4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
