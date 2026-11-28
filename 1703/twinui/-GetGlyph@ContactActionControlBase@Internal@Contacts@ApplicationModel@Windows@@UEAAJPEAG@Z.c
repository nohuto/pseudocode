/*
 * XREFs of ?GetGlyph@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAG@Z @ 0x180240910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetGlyph(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        wchar_t *pchGlyph)
{
  wchar_t v3; // cx
  __int64 result; // rax

  v3 = *WindowsGetStringRawBuffer(*(HSTRING *)&this->gap28, 0LL);
  result = 0LL;
  *pchGlyph = v3;
  return result;
}
