/*
 * XREFs of ?SetFlowParams@DevicesCharmUISession@@UEAAJKU_GUID@@@Z @ 0x1801EA700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmUISession::SetFlowParams(DevicesCharmUISession *this, int a2, struct _GUID *a3)
{
  __int64 v3; // rax
  __int128 v4; // xmm0

  v3 = *((_QWORD *)this + 6);
  v4 = (__int128)*a3;
  *(_DWORD *)(v3 + 44) = a2;
  *(_OWORD *)(v3 + 48) = v4;
  return 0LL;
}
