/*
 * XREFs of ?get_Type@CCustomPropertyProviderImpl@@UEAAJPEAUTypeName@Interop@Xaml@UI@Windows@@@Z @ 0x1800CE220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCustomPropertyProviderImpl::get_Type(
        CCustomPropertyProviderImpl *this,
        Windows::UI::Xaml::Interop::TypeName *pTypeName)
{
  __int64 result; // rax

  pTypeName->Kind = TypeKind_Primitive;
  result = 2147500033LL;
  pTypeName->Name = 0LL;
  return result;
}
