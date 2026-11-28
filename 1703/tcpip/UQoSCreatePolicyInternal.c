/*
 * XREFs of UQoSCreatePolicyInternal @ 0x1C0155A50
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C01508F8 (EQoSDispatchIoctl.c)
 *     UQoSCreatePolicy @ 0x1C0155A20 (UQoSCreatePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01518D0 (EQoSCreateActiveStoreNetPolicy.c)
 *     UQoSpParseDescriptor @ 0x1C01565D0 (UQoSpParseDescriptor.c)
 *     WPP_SF_dZZDDq @ 0x1C0157778 (WPP_SF_dZZDDq.c)
 */

__int64 __fastcall UQoSCreatePolicyInternal(__int64 a1, int a2, char a3, int a4, int a5, _QWORD *a6)
{
  char v8; // bl
  char v9; // si
  int active; // edi
  int v11; // r8d
  PDEVICE_OBJECT v12; // r10
  int v13; // r8d
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int64 v22[7]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v23[112]; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)v17 = 0LL;
  v18 = 0LL;
  v8 = 0;
  v16 = 0LL;
  v9 = a3 & 1;
  active = UQoSpParseDescriptor(a4, a5, (int)v17, (int)&v20, (__int64)&v19, (__int64)&v15, v23, (__int64)v22);
  if ( active < 0 )
  {
LABEL_15:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_16;
  }
  if ( !v9 || v18 )
  {
    v13 = 0;
    if ( !v9 )
      v13 = a2;
    active = EQoSCreateActiveStoreNetPolicy(
               (unsigned __int64)v17 & -(__int64)(v18 != 0),
               a1,
               v13,
               (void *)v19,
               v15,
               (_QWORD *)((unsigned __int64)&v20 & -(__int64)(v21 != 0)),
               (__int64)v23,
               (__int64)v22,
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
    goto LABEL_15;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
    v12 = WPP_GLOBAL_Control;
  }
  active = -1073741811;
LABEL_16:
  if ( v12 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)v12 + 41) >= 5u
    && (*((_DWORD *)v12 + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZDDq(
      *((_QWORD *)v12 + 3),
      (unsigned __int64)v17 & -(__int64)(v18 != 0),
      v11,
      active,
      a1 + 40,
      (unsigned __int64)v17 & -(__int64)(v18 != 0),
      v9,
      a5,
      v8);
  }
  return (unsigned int)active;
}
