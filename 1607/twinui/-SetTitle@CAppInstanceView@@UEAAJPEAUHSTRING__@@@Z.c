/*
 * XREFs of ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x18046A890
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180156AA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18046DAD4 (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 */

int __fastcall CAppInstanceView::SetTitle(HSTRING *this, HSTRING a2, bool a3)
{
  int result; // eax
  HSTRING v5; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v6[4]; // [rsp+28h] [rbp-30h] BYREF

  v5 = a2;
  v6[0] = a2;
  result = CAppInstanceView::_SetPickerLocationTitle(
             (CAppInstanceView *)(this - 9),
             (const struct Windows::Internal::String *)v6,
             a3);
  if ( result >= 0 )
    return Windows::Internal::String::Initialize(this + 32, &v5);
  return result;
}
