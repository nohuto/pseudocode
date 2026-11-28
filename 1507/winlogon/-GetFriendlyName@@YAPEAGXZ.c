/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ @ 0x14002798C
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400028D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FD80 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

unsigned __int16 *GetFriendlyName(void)
{
  void *v0; // rbx
  SIZE_T v1; // rbx
  HANDLE ProcessHeap; // rax
  void *v3; // rax
  DWORD LastError; // eax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+38h] [rbp+10h] BYREF

  nSize = 0;
  v0 = 0LL;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v1 = 2LL * nSize;
    ProcessHeap = GetProcessHeap();
    v3 = HeapAlloc(ProcessHeap, 8u, v1);
    v7 = v3;
    v0 = v3;
    if ( v3 )
    {
      if ( !GetUserNameExW(NameDisplay, (LPWSTR)v3, &nSize) )
      {
        UHHeapFree(&v7);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            76LL,
            &WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids,
            LastError);
        }
        return (unsigned __int16 *)v7;
      }
    }
  }
  return (unsigned __int16 *)v0;
}
