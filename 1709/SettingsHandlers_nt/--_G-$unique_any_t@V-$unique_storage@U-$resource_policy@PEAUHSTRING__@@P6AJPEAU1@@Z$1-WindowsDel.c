/*
 * XREFs of ??_G?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAXI@Z @ 0x1800CA6D4
 * Callers:
 *     ?_Destroy@?$_Ref_count@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@EEAAXXZ @ 0x1800CDB00 (-_Destroy@-$_Ref_count@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJP.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@EEAAXXZ @ 0x1800CDB30 (-_Destroy@-$_Ref_count_obj@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::`scalar deleting destructor'(
        HSTRING *a1,
        char a2)
{
  HSTRING v4; // rcx

  v4 = *a1;
  if ( v4 )
    WindowsDeleteString(v4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
