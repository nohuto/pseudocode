/*
 * XREFs of UQoSCreatePolicyInternal @ 0x1C00BDCBC
 * Callers:
 *     UQoSCreatePolicy @ 0x1C00BDC90 (UQoSCreatePolicy.c)
 *     EQoSDispatchIoctl @ 0x1C01513BC (EQoSDispatchIoctl.c)
 * Callees:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00BDE3C (EQoSCreateActiveStoreNetPolicy.c)
 *     UQoSpParseDescriptor @ 0x1C00BE6C0 (UQoSpParseDescriptor.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_dZZDDq @ 0x1C0155470 (WPP_SF_dZZDDq.c)
 */

__int64 __fastcall UQoSCreatePolicyInternal(__int64 a1, __int64 a2, char a3, int a4, int a5, _QWORD *a6)
{
  char v8; // bl
  char v9; // si
  int active; // edi
  int v11; // r8d
  TraceLoggingHProvider v12; // r10
  int v14[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h]
  __int64 v20[7]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v21[112]; // [rsp+C0h] [rbp-40h] BYREF

  v8 = 0;
  memset(v14, 0, sizeof(v14));
  v9 = a3 & 1;
  v16 = 0LL;
  active = UQoSpParseDescriptor(a4, a5, (int)v14, (int)&v18, (__int64)&v17, (__int64)&v15, v21, (__int64)v20);
  if ( active < 0 )
  {
LABEL_8:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_9;
  }
  if ( !v9 || *(_QWORD *)&v14[2] )
  {
    if ( v9 )
      a2 = 0LL;
    active = EQoSCreateActiveStoreNetPolicy(
               (unsigned __int64)v14 & -(__int64)(*(_QWORD *)&v14[2] != 0LL),
               a1,
               a2,
               v17,
               v15,
               (unsigned __int64)&v18 & -(__int64)(v19 != 0),
               v21,
               v20,
               &v16);
    if ( active >= 0 && a6 )
    {
      v8 = v16;
      *a6 = v16;
    }
    else
    {
      v8 = v16;
    }
    goto LABEL_8;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 43LL, &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
    v12 = WPP_GLOBAL_Control;
  }
  active = -1073741811;
LABEL_9:
  if ( v12 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)v12 + 41) >= 5u
    && (*((_DWORD *)v12 + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZDDq(
      *((_QWORD *)v12 + 3),
      (unsigned __int64)v14 & -(__int64)(*(_QWORD *)&v14[2] != 0LL),
      v11,
      active,
      a1 + 40,
      (unsigned __int64)v14 & -(__int64)(*(_QWORD *)&v14[2] != 0LL),
      v9,
      a5,
      v8);
  }
  return (unsigned int)active;
}
