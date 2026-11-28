/*
 * XREFs of WfpAlepAuthorizeCompletionCommon @ 0x1C0140140
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C013FC08 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C01402B0 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C01404C0 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0140560 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0140670 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0140750 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C01408F0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0140A80 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0140C20 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     WfpAleInsertEndpoint @ 0x1C0057AE0 (WfpAleInsertEndpoint.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C0064310 (IpNlpDereferenceNextHop.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     AleEdgeIFsInit @ 0x1C0145544 (AleEdgeIFsInit.c)
 */

__int64 __fastcall WfpAlepAuthorizeCompletionCommon(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // ebp
  __int64 v4; // rsi
  _QWORD *v6; // rdi
  int ProfileIdFromInterface; // eax
  __int64 v8; // r8
  void *v9; // rcx
  __int64 v10; // rcx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  int v13; // edx
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // rax

  v2 = *(_DWORD *)(a1 + 12);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v2 == 2 )
  {
    v6 = *(_QWORD **)(a1 + 248);
    if ( !(_DWORD)a2 )
    {
      if ( v6 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a1 + 248),
                                   a2,
                                   *(_QWORD *)(a1 + 216),
                                   *(_QWORD *)(a1 + 256),
                                   0LL);
      else
        ProfileIdFromInterface = 0;
      if ( v6 )
        v8 = v6[2];
      else
        LODWORD(v8) = 0;
      AleEdgeIFsInit(v4 + 272, v4 + 328, v8, 0, ProfileIdFromInterface);
      if ( v6 )
      {
LABEL_12:
        IppDereferenceInterface(v6);
        goto LABEL_18;
      }
      _InterlockedOr((volatile signed __int32 *)(v4 + 36), 0x8000u);
    }
    if ( !v6 )
      goto LABEL_18;
    goto LABEL_12;
  }
  if ( v2 == 4 )
  {
    v9 = *(void **)(a1 + 248);
    if ( v9 )
      IppDereferenceInterface(v9);
    v10 = *(_QWORD *)(a1 + 264);
    if ( v10 )
      IpNlpDereferenceNextHop(v10, a2);
  }
LABEL_18:
  v11 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40);
  if ( v11 )
    v11(*(_QWORD *)(a1 + 32), (unsigned int)v3);
  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    _InterlockedAnd((volatile signed __int32 *)(result + 32), 0xFFFF7FFF);
    if ( v3 < 0 )
    {
      v16 = *(volatile signed __int32 **)(a1 + 56);
    }
    else
    {
      v13 = *(_DWORD *)(a1 + 12);
      if ( v13 == 1 || !v13 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 17 )
      {
        v14 = *(_QWORD *)(a1 + 16);
        if ( !*(_QWORD *)(v14 + 496) )
        {
          if ( v13 == 1 )
            _InterlockedOr((volatile signed __int32 *)(v14 + 36), 0x20u);
          else
            _InterlockedOr((volatile signed __int32 *)(v14 + 36), 0x40u);
          WfpAleInsertEndpoint(v14);
        }
      }
      v15 = *(volatile signed __int32 **)(v4 + 256);
      if ( v15 )
        _InterlockedIncrement(v15);
      v16 = *(volatile signed __int32 **)(a1 + 48);
    }
    if ( v16 )
      _InterlockedIncrement(v16);
    return WfpAleDecrementWaitRef(v4 + 104);
  }
  return result;
}
