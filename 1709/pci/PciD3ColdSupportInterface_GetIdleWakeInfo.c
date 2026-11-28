/*
 * XREFs of PciD3ColdSupportInterface_GetIdleWakeInfo @ 0x1C003F3F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C00052A4 (WPP_RECORDER_SF_DDL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_GetIdleWakeInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rax
  __int64 result; // rax
  unsigned __int16 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r10
  char v11; // al
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+38h] [rbp-10h]

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 1384);
  if ( !v3 || (result = v3(*(_QWORD *)(a1 + 1352)), (int)result < 0) )
  {
    if ( a2 != 1 )
      return 3221225474LL;
    if ( *(_QWORD *)(a1 + 128) && !*(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1) )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v8 = 34;
        v13 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL);
        v12 = *(_DWORD *)(a1 + 28) & 0x1F;
LABEL_41:
        WPP_RECORDER_SF_DDL(
          v9,
          5u,
          6u,
          v8,
          (__int64)&WPP_9cf30bf9650b38dc88459b0ce65b0fb3_Traceguids,
          *(_DWORD *)(a1 + 24),
          v12,
          v13);
      }
LABEL_42:
      *a3 = 0;
      return 0LL;
    }
    v10 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(v10 + 96) )
    {
      if ( *(_DWORD *)(v10 + 240) == 3
        && ((*(_DWORD *)(*(_QWORD *)(v10 + 88) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
        || *(int *)(v10 + 348) > 1 )
      {
        if ( *(_BYTE *)(a1 + 37) == 6 && *(_BYTE *)(a1 + 38) == 4 && *(_DWORD *)(a1 + 1204) != 3 )
        {
          if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
            goto LABEL_42;
          v8 = 37;
        }
        else if ( (*(_QWORD *)(a1 + 1456) & 0x400000000000LL) != 0 )
        {
          if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
            goto LABEL_42;
          v8 = 38;
        }
        else
        {
          v11 = *(_BYTE *)(a1 + 1048);
          if ( v11 < 0 && *(int *)(v10 + 348) > 1 )
          {
            *a3 = 5;
            return 0LL;
          }
          if ( (v11 & 0x40) != 0 )
          {
            *a3 = 4;
            return 0LL;
          }
          if ( (v11 & 0x20) != 0 )
          {
            *a3 = 3;
            return 0LL;
          }
          if ( (v11 & 0x10) != 0 )
          {
            *a3 = 2;
            return 0LL;
          }
          if ( (v11 & 8) != 0 )
          {
            *a3 = 1;
            return 0LL;
          }
          if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
            goto LABEL_42;
          v8 = 39;
        }
      }
      else
      {
        if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
          goto LABEL_42;
        v8 = 36;
      }
      v13 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
      v12 = *(_DWORD *)(a1 + 28) & 0x1F;
    }
    else
    {
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        goto LABEL_42;
      v8 = 35;
      v13 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
      v12 = *(_DWORD *)(a1 + 28) & 0x1F;
    }
    v9 = *(_QWORD *)(v10 + 760);
    goto LABEL_41;
  }
  return result;
}
