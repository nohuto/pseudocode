/*
 * XREFs of ?GetGroupId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x1800EB340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetGroupId(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  const struct _GUID *result; // rax

  result = (const struct _GUID *)&s_MicrosoftPartnerGroupId;
  if ( !*((_BYTE *)this + 504) )
    return &s_MicrosoftTelemetryGroupId;
  return result;
}
