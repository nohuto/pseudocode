/*
 * XREFs of ?GetFlowParams@DevicesCharmUISession@@UEAAJPEAKPEAU_GUID@@@Z @ 0x1800CE570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmUISession::GetFlowParams(
        DevicesCharmUISession *this,
        unsigned int *dwFlags,
        _GUID *guidID)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = *(_QWORD *)&this->gap30;
  *dwFlags = *(_DWORD *)(v3 + 44);
  result = 0LL;
  *guidID = *(_GUID *)(v3 + 48);
  return result;
}
