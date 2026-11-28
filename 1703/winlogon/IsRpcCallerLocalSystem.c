/*
 * XREFs of IsRpcCallerLocalSystem @ 0x140027D78
 * Callers:
 *     WmsgRpcSecurityCallback @ 0x140027D60 (WmsgRpcSecurityCallback.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_s @ 0x140044328 (WPP_SF_s_ea_140044328.c)
 */

_BOOL8 IsRpcCallerLocalSystem()
{
  int v0; // edi
  unsigned __int32 IsClientLocal; // eax
  CSession *v2; // rcx
  __int64 v3; // rdx
  const char *v4; // r9
  BOOL IsMember; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  IsMember = 0;
  v0 = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &v7);
  if ( IsClientLocal )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_30;
    }
    v3 = 12LL;
    goto LABEL_12;
  }
  if ( v7 )
  {
    IsClientLocal = RpcImpersonateClient(0LL);
    if ( !IsClientLocal )
    {
      v0 = 1;
      if ( CheckTokenMembership(0LL, &unk_140079458, &IsMember) )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v4 = "TRUE";
          if ( !IsMember )
            v4 = "FALSE";
          WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_c218d561517533781d0fbf31473ea16f_Traceguids, v4);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_c218d561517533781d0fbf31473ea16f_Traceguids);
        }
        IsMember = 0;
      }
      goto LABEL_30;
    }
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_30;
    }
    v3 = 14LL;
LABEL_12:
    WPP_SF_D(*((_QWORD *)v2 + 2), v3, &WPP_c218d561517533781d0fbf31473ea16f_Traceguids, IsClientLocal);
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_c218d561517533781d0fbf31473ea16f_Traceguids);
  }
LABEL_30:
  if ( v0
    && RpcRevertToSelf()
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_c218d561517533781d0fbf31473ea16f_Traceguids);
  }
  return IsMember;
}
