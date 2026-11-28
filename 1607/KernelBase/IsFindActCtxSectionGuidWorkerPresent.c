/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x18007B0A4
 * Callers:
 *     FindActCtxSectionGuid @ 0x180058FD0 (FindActCtxSectionGuid.c)
 *     ActivateActCtx @ 0x1800631C0 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180063200 (DeactivateActCtx.c)
 *     QueryActCtxSettingsW @ 0x1800647D0 (QueryActCtxSettingsW.c)
 *     ReleaseActCtx @ 0x1800655E0 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180069800 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180069BE0 (AddRefActCtx.c)
 *     FindActCtxSectionStringW @ 0x18006BD10 (FindActCtxSectionStringW.c)
 *     QueryActCtxW @ 0x18006CD70 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x18006E3C0 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x18009B1C0 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1AE0 == 1 )
    return 1;
  if ( dword_1801F1AE0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1AE0 = 2 - (v1 != 0);
  return result;
}
