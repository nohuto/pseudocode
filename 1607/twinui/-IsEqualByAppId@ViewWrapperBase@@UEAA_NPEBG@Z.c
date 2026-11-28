/*
 * XREFs of ?IsEqualByAppId@ViewWrapperBase@@UEAA_NPEBG@Z @ 0x18011C1E0
 * Callers:
 *     ?_FindPerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@Z @ 0x18011F014 (-_FindPerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV-$CRefCounte.c)
 *     ?_ViewFromAppIdAndExperienceId@ViewEventDispatcher@@AEAAJPEBG0PEAPEAUIViewWrapperInternal@@@Z @ 0x18011F9CC (-_ViewFromAppIdAndExperienceId@ViewEventDispatcher@@AEAAJPEBG0PEAPEAUIViewWrapperInternal@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ViewWrapperBase::IsEqualByAppId(HSTRING *this, const WCHAR *a2)
{
  UINT32 StringLen; // edi
  const WCHAR *StringRawBuffer; // rax

  StringLen = WindowsGetStringLen(this[14]);
  StringRawBuffer = WindowsGetStringRawBuffer(this[14], 0LL);
  return CompareStringOrdinal(StringRawBuffer, StringLen, a2, -1, 1) == 2;
}
