/*
 * XREFs of sub_18049A8C0 @ 0x18049A8C0
 * Callers:
 *     sub_18049AE30 @ 0x18049AE30 (sub_18049AE30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

__int64 __fastcall sub_18049A8C0(__int64 a1)
{
  NTSTATUS (__cdecl *v2)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // rcx
  NTSTATUS (__cdecl *v3)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // rcx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx

  *(_QWORD *)a1 = &off_180615E10;
  *(_QWORD *)(a1 + 32) = off_180615DA8;
  *(_QWORD *)(a1 + 40) = off_180615D88;
  *(_QWORD *)(a1 + 80) = off_180615D58;
  *(_QWORD *)(a1 + 88) = off_180615D30;
  *(_QWORD *)(a1 + 96) = off_180615D10;
  v2 = *(NTSTATUS (__cdecl **)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))(a1 + 144);
  if ( v2 )
  {
    RtlUnsubscribeWnfStateChangeNotification(v2);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  v3 = *(NTSTATUS (__cdecl **)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))(a1 + 136);
  if ( v3 )
  {
    RtlUnsubscribeWnfStateChangeNotification(v3);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  sub_18001D258((__int64 *)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 120));
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 112);
  if ( v4 )
    sub_18027F8C8(v4);
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
