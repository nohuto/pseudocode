/*
 * XREFs of ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ @ 0x18037D738
 * Callers:
 *     ?HideFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJXZ @ 0x18035FEE0 (-HideFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJXZ.c)
 *     ?HideFlyout@CNetworkExperienceManager@@UEAAJXZ @ 0x1803603C0 (-HideFlyout@CNetworkExperienceManager@@UEAAJXZ.c)
 *     ?OnViewHidden@CNetworkExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1803672E0 (-OnViewHidden@CNetworkExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18037DB20 (-OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRIN.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1801128A4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::HideFlyout(tagRECT *this)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_180689FC9, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)&this[4].right);
  SetRectEmpty(this + 25);
  return 0LL;
}
