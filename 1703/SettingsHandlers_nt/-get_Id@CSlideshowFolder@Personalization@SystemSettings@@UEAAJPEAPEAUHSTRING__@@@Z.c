/*
 * XREFs of ?get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A2B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801A2994 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::get_Id(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  __int64 result; // rax
  HSTRING v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  result = Windows::Internal::String::Initialize(&v4, (const WCHAR *)L"SlideshowFolder", 0xFu);
  *a2 = v4;
  return result;
}
