/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003ED50
 * Callers:
 *     ?IsAutoRotationSupported@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180025960 (-IsAutoRotationSupported@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x180044718 (GetPidlsFromTaskbarLayout.c)
 *     ?ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x1800A2100 (-ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     Shell_NotifyIconW @ 0x1800AB470 (Shell_NotifyIconW.c)
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x1800F94A0 (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x180196440 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18056A570 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18003EC60 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, (__int64)a4, v4, retaddr, 2);
}
