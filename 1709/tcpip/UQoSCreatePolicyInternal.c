/*
 * XREFs of UQoSCreatePolicyInternal @ 0x1C015FBE0
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C015AA7C (EQoSDispatchIoctl.c)
 *     UQoSCreatePolicy @ 0x1C015FBB0 (UQoSCreatePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C015BA40 (EQoSCreateActiveStoreNetPolicy.c)
 *     UQoSpParseDescriptor @ 0x1C0160758 (UQoSpParseDescriptor.c)
 *     WPP_SF_dZZDDq @ 0x1C016197C (WPP_SF_dZZDDq.c)
 */

__int64 __fastcall UQoSCreatePolicyInternal(__int64 a1, int a2, char a3, int a4, int a5, _QWORD *a6)
{
  char v8; // bl
  char v9; // si
  int active; // edi
  int v11; // r8d
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  int v15[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h]
  __int64 v20[7]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v21[112]; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)v15 = 0LL;
  v16 = 0LL;
  v8 = 0;
  v14 = 0LL;
  v9 = a3 & 1;
  active = UQoSpParseDescriptor(a4, a5, (int)v15, (int)&v18, (__int64)&v17, (__int64)&v13, v21, (__int64)v20);
  if ( active >= 0 )
  {
    if ( !v9 || v16 )
    {
      v11 = 0;
      if ( !v9 )
        v11 = a2;
      active = EQoSCreateActiveStoreNetPolicy(
                 (unsigned __int64)v15 & -(__int64)(v16 != 0),
                 a1,
                 v11,
                 (void *)v17,
                 v13,
                 (_QWORD *)((unsigned __int64)&v18 & -(__int64)(v19 != 0)),
                 (__int64)v21,
                 (__int64)v20,
                 &v14);
      if ( active >= 0 && a6 )
      {
        v8 = v14;
        *a6 = v14;
      }
      else
      {
        v8 = v14;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
      }
      active = -1073741811;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZDDq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a1 + 40,
      (unsigned __int64)v15 & -(__int64)(v16 != 0),
      active,
      a1 + 40,
      (unsigned __int64)v15 & -(__int64)(v16 != 0),
      v9,
      a5,
      v8);
  }
  return (unsigned int)active;
}
