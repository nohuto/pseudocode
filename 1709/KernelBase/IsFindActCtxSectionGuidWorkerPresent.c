/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x180084C00
 * Callers:
 *     FindActCtxSectionGuid @ 0x18005EDD0 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x18006D2A0 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x18006D320 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x18006D390 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x18006F7B0 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180071D40 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180072140 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x180076180 (QueryActCtxW.c)
 *     FindActCtxSectionStringW @ 0x180078A60 (FindActCtxSectionStringW.c)
 *     CreateActCtxW @ 0x180078AD0 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x1800AE1B0 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231EA8 == 1 )
    return 1;
  if ( dword_180231EA8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231EA8 = 2 - (v1 != 0);
  return result;
}
