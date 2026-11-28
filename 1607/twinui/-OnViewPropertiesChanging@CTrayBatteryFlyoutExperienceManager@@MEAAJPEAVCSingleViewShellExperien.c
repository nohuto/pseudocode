/*
 * XREFs of ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1803603D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18037D514 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::OnViewPropertiesChanging(
        CBaseTrayFlyoutExperienceManager **this,
        struct CSingleViewShellExperience *a2)
{
  const char *v3; // r9
  int v5; // ecx
  LONG v6; // eax
  int v7; // ecx
  LONG v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  HWND hWnd; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v13[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CBaseTrayFlyoutExperienceManager::GetViewWindow(this[1], &hWnd);
  if ( !GetWindowRect(hWnd, &Rect) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4F,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
             v3);
  v5 = (int)*((float *)a2 + 14);
  v14 = *(_QWORD *)&Rect.right;
  v6 = Rect.bottom - v5;
  v7 = (int)*((float *)a2 + 13);
  v13[1] = v6;
  v8 = Rect.right - v7;
  v9 = *((_QWORD *)a2 + 3);
  v13[0] = v8;
  if ( !v9 )
    return 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 32LL))(v9, v13);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
