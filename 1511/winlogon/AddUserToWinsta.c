/*
 * XREFs of AddUserToWinsta @ 0x1400246E0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x1400451CC (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 * Callees:
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14001ABC0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x14002C2A2 (memcpy_0.c)
 */

__int64 __fastcall AddUserToWinsta(HWINSTA a1, _DWORD *a2, void *a3, void *a4)
{
  void *v6; // rsi
  unsigned int v7; // r15d
  ULONG v8; // r13d
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r14
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // edi
  void *v20; // rax
  ULONG DestinationSidLength; // [rsp+28h] [rbp-60h]
  void *v23; // [rsp+30h] [rbp-58h] BYREF
  void *v24; // [rsp+38h] [rbp-50h] BYREF
  void *v25; // [rsp+40h] [rbp-48h]

  v6 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v7 = 0;
  v8 = RtlLengthSid(a3);
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, v8);
  v11 = v10;
  if ( v10 )
    RtlCopySid(v8, v10, a3);
  v24 = v11;
  if ( v11 )
  {
    v7 = 1;
    DestinationSidLength = RtlLengthSid(a4);
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, DestinationSidLength);
    v14 = v13;
    if ( v13 )
      RtlCopySid(DestinationSidLength, v13, a4);
    v23 = v14;
    if ( v14 )
    {
      v7 = 2;
      v15 = (unsigned int)*a2;
      if ( a2[1] + 3 <= (unsigned int)v15 )
      {
LABEL_8:
        v16 = *((_QWORD *)a2 + 2) + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v16 = v11;
        *(_DWORD *)(v16 + 8) = 983935;
        *(_BYTE *)(v16 + 12) = 4;
        v17 = *((_QWORD *)a2 + 2) + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v17 = v11;
        *(_DWORD *)(v17 + 8) = -268435456;
        *(_BYTE *)(v17 + 12) = 11;
        v18 = *((_QWORD *)a2 + 2) + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v18 = v14;
        *(_DWORD *)(v18 + 8) = 36;
        *(_BYTE *)(v18 + 12) = 4;
        v19 = AceListSetWinstaSecurity(a1, a2, 1);
        goto LABEL_14;
      }
      v20 = WLAlloc(32 * v15);
      v6 = v20;
      v25 = v20;
      if ( v20 )
      {
        memcpy_0(v20, *((const void **)a2 + 2), 16LL * (unsigned int)a2[1]);
        UHHeapFree(a2 + 4);
        *((_QWORD *)a2 + 2) = v6;
        *a2 *= 2;
        goto LABEL_8;
      }
      v19 = 14;
    }
    else
    {
      v19 = 14;
    }
  }
  else
  {
    v19 = 14;
  }
LABEL_14:
  if ( v19 )
  {
    if ( v7 >= 2 )
      UHHeapFree(&v23);
    if ( v7 )
      UHHeapFree(&v24);
    if ( v6 )
      a2[1] -= 3;
  }
  return v19;
}
