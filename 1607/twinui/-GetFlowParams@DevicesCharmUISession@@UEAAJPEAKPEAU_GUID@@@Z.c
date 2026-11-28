/*
 * XREFs of ?GetFlowParams@DevicesCharmUISession@@UEAAJPEAKPEAU_GUID@@@Z @ 0x1801EA540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmUISession::GetFlowParams(
        DevicesCharmUISession *this,
        unsigned int *a2,
        struct _GUID *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = *((_QWORD *)this + 6);
  *a2 = *(_DWORD *)(v3 + 44);
  result = 0LL;
  *a3 = *(struct _GUID *)(v3 + 48);
  return result;
}
