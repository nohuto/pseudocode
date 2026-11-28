/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x18008739C
 * Callers:
 *     FindActCtxSectionGuid @ 0x18005B8E0 (FindActCtxSectionGuid.c)
 *     ActivateActCtx @ 0x1800665D0 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180066610 (DeactivateActCtx.c)
 *     QueryActCtxSettingsW @ 0x1800666E0 (QueryActCtxSettingsW.c)
 *     ReleaseActCtx @ 0x180067270 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180068F40 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180069A00 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x18006E970 (QueryActCtxW.c)
 *     FindActCtxSectionStringW @ 0x18006F200 (FindActCtxSectionStringW.c)
 *     CreateActCtxW @ 0x180071040 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x1800AC9A0 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218C60 == 1 )
    return 1;
  if ( dword_180218C60 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218C60 = 2 - (v1 != 0);
  return result;
}
