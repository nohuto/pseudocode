/*
 * XREFs of ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1804B2A20
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::OnDesktopVisibilityChanged(
        HRESULT (__fastcall ****this)(CEnumerableObjectCollection *this, const struct _GUID *a2, void **a3),
        struct IImmersiveMonitor *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState(this - 12, 10, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17C,
                           (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v2);
  }
  return result;
}
