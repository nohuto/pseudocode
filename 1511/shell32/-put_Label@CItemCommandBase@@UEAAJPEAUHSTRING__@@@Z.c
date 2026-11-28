/*
 * XREFs of ?put_Label@CItemCommandBase@@UEAAJPEAUHSTRING__@@@Z @ 0x180495D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::put_Label(LPVOID *this, HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 12,
           (__int64)StringRawBuffer,
           0xFFFFFFFFFFFFFFFFuLL);
}
