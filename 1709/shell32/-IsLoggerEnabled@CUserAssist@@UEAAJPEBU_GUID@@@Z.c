/*
 * XREFs of ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x180455F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x18008C530 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall CUserAssist::IsLoggerEnabled(CUserAssist *this, const struct _GUID *a2)
{
  struct UALOG_INFO near **UALogInfo; // rdx
  __int64 result; // rax

  UALogInfo = _GetUALogInfo(a2);
  result = UALogInfo == 0LL ? 0x80004005 : 0;
  if ( UALogInfo )
    return *((_BYTE *)UALogInfo + 8) == 0;
  return result;
}
