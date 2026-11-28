/*
 * XREFs of UQoSEnumerateAllPoliciesInternal @ 0x1C0155E90
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C01508F8 (EQoSDispatchIoctl.c)
 *     UQoSEnumerateAllPolicies @ 0x1C0155E60 (UQoSEnumerateAllPolicies.c)
 * Callees:
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C0152A98 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     WPP_SF_dZDDDD @ 0x1C0157444 (WPP_SF_dZDDDD.c)
 */

__int64 __fastcall UQoSEnumerateAllPoliciesInternal(__int64 a1, int a2, __int64 a3, int *a4, _DWORD *a5)
{
  int v5; // ebp
  char v6; // si
  unsigned int active; // edi
  __int64 v11; // [rsp+20h] [rbp-48h]

  v5 = *a4;
  v6 = a2;
  active = EQoSQueryAllActiveStoreNetPolicies(a1, (a2 & 2) != 0, (a2 & 4) != 0, a2 < 0, a3, a4, a5);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v11 = (a1 + 40) & -(__int64)(a1 != 0);
    WPP_SF_dZDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v11, (_DWORD)WPP_GLOBAL_Control, active, v11, v6, v5, *a4, *a5);
  }
  return active;
}
