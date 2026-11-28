/*
 * XREFs of ?IsEqualByExperienceId@ViewWrapperBase@@UEAA_NPEBG@Z @ 0x18011D270
 * Callers:
 *     ?_ViewFromAppIdAndExperienceId@ViewEventDispatcher@@AEAAJPEBG0PEAPEAUIViewWrapperInternal@@@Z @ 0x18011F9CC (-_ViewFromAppIdAndExperienceId@ViewEventDispatcher@@AEAAJPEBG0PEAPEAUIViewWrapperInternal@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ViewWrapperBase::IsEqualByExperienceId(HSTRING *this, const WCHAR *a2)
{
  UINT32 StringLen; // edi
  const WCHAR *StringRawBuffer; // rax

  StringLen = WindowsGetStringLen(this[15]);
  StringRawBuffer = WindowsGetStringRawBuffer(this[15], 0LL);
  return CompareStringOrdinal(StringRawBuffer, StringLen, a2, -1, 0) == 2;
}
