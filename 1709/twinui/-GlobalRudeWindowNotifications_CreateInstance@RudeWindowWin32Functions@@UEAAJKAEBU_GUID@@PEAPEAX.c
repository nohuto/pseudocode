/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180052A50
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x18002F770 (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance(
        RudeWindowWin32Functions *this,
        unsigned int taskPoolContext,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppv)
{
  return GlobalRudeWindowNotifications_CreateInstance(taskPoolContext, riid, ppv);
}
