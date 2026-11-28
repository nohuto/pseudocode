/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180052CC0
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x18005B2D8 (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance(
        RudeWindowWin32Functions *this,
        unsigned int taskPoolContext,
        const _GUID *riid,
        void **ppv)
{
  return GlobalRudeWindowNotifications_CreateInstance(taskPoolContext, riid, ppv);
}
