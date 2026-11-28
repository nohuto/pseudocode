/*
 * XREFs of PciD3ColdSupportInterface_GetIdleWakeInfo @ 0x1C003AF50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002E88 (WPP_RECORDER_SF_DDL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_GetIdleWakeInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rax
  __int64 result; // rax
  __int64 v8; // r10
  __int64 v9; // rcx
  unsigned __int16 v10; // r9
  unsigned __int8 v11; // al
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
        v10 = 34;
        v13 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL);
        v12 = *(_DWORD *)(a1 + 28) & 0x1F;
LABEL_42:
        WPP_RECORDER_SF_DDL(
          v9,
          5u,
          6u,
          v10,
          (__int64)&WPP_035a1934bd6f3fe4f82d2e36c7d5609c_Traceguids,
          *(_DWORD *)(a1 + 24),
          v12,
          v13);
      }
LABEL_9:
      result = 0LL;
      *a3 = 0;
      return result;
    }
    v8 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(v8 + 96) )
    {
      if ( *(_DWORD *)(v8 + 240) == 3 && (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 72LL) & 4) != 0 || *(int *)(v8 + 348) > 1 )
      {
        if ( *(_BYTE *)(a1 + 37) == 6 && *(_BYTE *)(a1 + 38) == 4 && *(_DWORD *)(a1 + 1204) != 3 )
        {
          if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
            goto LABEL_9;
          v10 = 37;
        }
        else if ( (*(_QWORD *)(a1 + 1448) & 0x400000000000LL) != 0 )
        {
          if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
            goto LABEL_9;
          v10 = 38;
        }
        else
        {
          v11 = *(_BYTE *)(a1 + 1048);
          if ( v11 >= 0x80u && *(int *)(v8 + 348) > 1 )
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
            goto LABEL_9;
          v10 = 39;
        }
      }
      else
      {
        if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
          goto LABEL_9;
        v10 = 36;
      }
      v13 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
      v12 = *(_DWORD *)(a1 + 28) & 0x1F;
    }
    else
    {
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        goto LABEL_9;
      v10 = 35;
      v13 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
      v12 = *(_DWORD *)(a1 + 28) & 0x1F;
    }
    v9 = *(_QWORD *)(v8 + 728);
    goto LABEL_42;
  }
  return result;
}
