/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ @ 0x14000BD18
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000A720 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042F00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

WCHAR *GetFriendlyName(void)
{
  WCHAR *v0; // rbx
  SIZE_T v1; // rbx
  HANDLE ProcessHeap; // rax
  WCHAR *v3; // rax
  DWORD LastError; // eax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  WCHAR *v7; // [rsp+38h] [rbp+10h] BYREF

  nSize = 0;
  v0 = 0LL;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v1 = 2LL * nSize;
    ProcessHeap = GetProcessHeap();
    v3 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, v1);
    v7 = v3;
    v0 = v3;
    if ( v3 )
    {
      if ( !GetUserNameExW(NameDisplay, v3, &nSize) )
      {
        UHHeapFree(&v7);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            80LL,
            &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids,
            LastError);
        }
        return v7;
      }
    }
  }
  return v0;
}
