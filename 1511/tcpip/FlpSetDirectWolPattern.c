/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C0082658
 * Callers:
 *     FlSetInterface @ 0x1C009A200 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C009AD68 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C009BF30 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C009C658 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v4; // ebx
  _DWORD *v5; // r14
  int v6; // esi
  _DWORD *v8; // rcx
  int v9; // eax
  _DWORD *v10; // rcx
  _DWORD *v11; // [rsp+40h] [rbp-158h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  _DWORD v13[68]; // [rsp+60h] [rbp-138h] BYREF

  v2 = a2;
  v4 = 0;
  memset(v13, 0, 268);
  if ( (!(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) || *(_DWORD *)(a1 + 1008) == 14)
    && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) || (*(_DWORD *)(a1 + 712) & 1) == 0 )
    {
      v6 = -1073741637;
      goto LABEL_8;
    }
    v5 = (_DWORD *)(a1 + 816);
    if ( v2 == -50265846 )
    {
      if ( *v5 )
        goto LABEL_7;
      FlpInitializeWolPattern(v13, 6LL, &BitMapHeader, &v11);
      v8 = v11;
      *v11 = *(_DWORD *)(a1 + 1264);
      *((_WORD *)v8 + 2) = *(_WORD *)(a1 + 1268);
      RtlSetBits(&BitMapHeader, 0, 6u);
      v9 = 206;
      v13[2] = 70;
      v10 = v13;
    }
    else
    {
      if ( !*v5 )
      {
LABEL_7:
        v6 = 0;
LABEL_8:
        FlpDereferenceWolProviderInterface(a1);
        return (unsigned int)v6;
      }
      v9 = 4;
      v10 = (_DWORD *)(a1 + 816);
    }
    v6 = FlpNdisRequestUnderReference(a1, 0, 1, v2, (__int64)v10, v9, 0LL);
    if ( v6 >= 0 )
    {
      if ( v2 == -50265846 )
        v4 = v13[37];
      *v5 = v4;
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(a1 + 936),
        v6);
    }
    goto LABEL_8;
  }
  return 3221225473LL;
}
