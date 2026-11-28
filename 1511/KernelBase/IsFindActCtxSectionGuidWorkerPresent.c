/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x18007AE94
 * Callers:
 *     FindActCtxSectionGuid @ 0x180054630 (FindActCtxSectionGuid.c)
 *     ActivateActCtx @ 0x18005FF60 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x18005FFA0 (DeactivateActCtx.c)
 *     QueryActCtxSettingsW @ 0x1800629B0 (QueryActCtxSettingsW.c)
 *     ReleaseActCtx @ 0x180063120 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180066170 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180066560 (AddRefActCtx.c)
 *     FindActCtxSectionStringW @ 0x180066C90 (FindActCtxSectionStringW.c)
 *     QueryActCtxW @ 0x180069090 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x18006C070 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x18009C570 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0AA0 == 1 )
    return 1;
  if ( dword_1801C0AA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0AA0 = 2 - (v1 != 0);
  return result;
}
