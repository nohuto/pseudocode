/*
 * XREFs of CheckAcceptBypassOnListeningSocket @ 0x1C0080CD0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     IsLayerBypassAllowed @ 0x1C0081994 (IsLayerBypassAllowed.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

__int64 __fastcall CheckAcceptBypassOnListeningSocket(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        int *a6)
{
  int *v6; // r14
  __int64 v9; // rsi
  __int64 v11; // r15
  __int64 v12; // r8
  bool v13; // zf
  unsigned __int16 v14; // bx
  int v15; // eax
  __int64 v17; // rcx
  void *v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // [rsp+60h] [rbp-38h] BYREF
  __int64 v25; // [rsp+68h] [rbp-30h]
  int v26; // [rsp+70h] [rbp-28h] BYREF
  __int64 v27; // [rsp+78h] [rbp-20h]

  v6 = a6;
  v9 = 0LL;
  v11 = 0LL;
  memset(a6, 0, 0x28uLL);
  v13 = a2 == 2;
  v14 = 44;
  if ( !v13 )
    v14 = 46;
  KfdGetLayerCacheEpoch(v14, &a5, v12);
  if ( a5 == *(_DWORD *)(a1 + 376) )
  {
    v15 = 7;
    if ( *(_DWORD *)(a1 + 380) == 1 )
      v15 = 4098;
    *v6 = v15;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 488);
    v18 = &gAleNullSid;
    LODWORD(v19) = 0;
    v27 = *(_QWORD *)(v17 + 16);
    v20 = *(unsigned __int16 *)(v17 + 10);
    v21 = *(_QWORD *)(a1 + 496);
    v26 = v20;
    v25 = v21 + 104;
    v24 = *(_DWORD *)(v21 + 48);
    if ( *(_QWORD *)(a1 + 480) )
      v19 = *(_QWORD *)(a1 + 480);
    if ( *(_QWORD *)(v21 + 160) )
      v18 = *(void **)(v21 + 160);
    v22 = *(_QWORD *)(v21 + 96);
    if ( v22 )
      v11 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 32LL);
    v23 = IsLayerBypassAllowed(
            v14,
            v19,
            a4,
            (_DWORD)v18,
            (__int64)&v26,
            (__int64)&v24,
            (__int64)v18,
            v11,
            (*(_DWORD *)(a1 + 32) & 0x2000) != 0,
            *(_DWORD *)(a1 + 516),
            (__int64)v6);
    v9 = v23;
    if ( v23 )
    {
      WfpReportError(v23, (int)"CheckAcceptBypassOnListeningSocket");
    }
    else
    {
      *(_DWORD *)(a1 + 376) = a5;
      if ( *v6 == 4098 )
      {
        *(_DWORD *)(a1 + 380) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_de783a42e4433654cf33e4e2e28e6955_Traceguids, a4, 6);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 380) = 0;
      }
    }
  }
  return v9;
}
