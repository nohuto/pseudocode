/*
 * XREFs of ?SetFlowParams@DevicesCharmUISession@@UEAAJKU_GUID@@@Z @ 0x1800CE550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmUISession::SetFlowParams(
        DevicesCharmUISession *this,
        unsigned int dwFlags,
        _GUID *guidID)
{
  __int64 v3; // rax
  __int128 v4; // xmm0

  v3 = *(_QWORD *)&this->gap30;
  v4 = (__int128)*guidID;
  *(_DWORD *)(v3 + 44) = dwFlags;
  *(_OWORD *)(v3 + 48) = v4;
  return 0LL;
}
