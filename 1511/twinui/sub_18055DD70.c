/*
 * XREFs of sub_18055DD70 @ 0x18055DD70
 * Callers:
 *     sub_18055DF00 @ 0x18055DF00 (sub_18055DF00.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     PathCchAppend @ 0x18014C6D2 (PathCchAppend.c)
 */

HRESULT __fastcall sub_18055DD70(__int64 a1, wchar_t *a2)
{
  HRESULT result; // eax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 <= 0x102 || (result = sub_1800B1F90(), result >= 0) )
  {
    result = PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe");
    if ( result >= 0 )
      return sub_18005C208(a2, 260LL, L"\"%s\" %s %s", Buffer, L"-localserver", L"22d8c27b-47a1-48d1-ad08-7da7abd79617");
  }
  return result;
}
