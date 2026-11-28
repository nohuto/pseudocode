/*
 * XREFs of ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18037F44C
 * Callers:
 *     ?ShowFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180360000 (-ShowFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180361790 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 *     ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x1803674A0 (-ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004B4B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x18037F270 (-SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::ShowFlyout(
        tagRECT *this,
        const struct Windows::Foundation::Rect *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
    TlgWrite(v4, &unk_180689F8B, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( GetTickCount64() - *(_QWORD *)&this[28].right > 0x64 )
  {
    v5 = CBaseTrayFlyoutExperienceManager::SetTrayItemRect(this, a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x242,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    CSingleViewShellExperience::Show((__int64)&this[4].right, 0LL);
  }
  return 0LL;
}
