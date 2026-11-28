/*
 * XREFs of ?CalculateSharePickerRect@CSharePickerExperienceManager@@AEAAJAEBH0AEAUCRect@Geometry@@@Z @ 0x1803722B8
 * Callers:
 *     ?OnViewPropertiesChanging@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180372780 (-OnViewPropertiesChanging@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSharePickerExperienceManager::CalculateSharePickerRect(
        CSharePickerExperienceManager *this,
        const int *a2,
        const int *a3,
        tagRECT *a4)
{
  HWND v4; // rcx
  const char *v8; // r9
  __int64 result; // rax
  LONG v10; // eax
  LONG v11; // ecx
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (HWND)*((_QWORD *)this + 10);
  Rect = 0LL;
  if ( !GetWindowRect(v4, &Rect) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xED,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v8);
  v10 = (Rect.bottom - *a3 - Rect.top) / 2;
  Rect.left += (Rect.right - *a2 - Rect.left) / 2;
  v11 = *a2 + Rect.left;
  Rect.top += v10;
  Rect.bottom = *a3 + Rect.top;
  result = 0LL;
  Rect.right = v11;
  *a4 = Rect;
  return result;
}
