/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C01A5434
 * Callers:
 *     FlSetInterface @ 0x1C000D2A0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C000B308 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C000F540 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C009BA14 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rcx
  ULONG v5; // ebx
  ULONG *v7; // r14
  int v8; // esi
  _DWORD *v9; // rcx
  int v10; // eax
  ULONG *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-178h]
  _DWORD *v13; // [rsp+40h] [rbp-158h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  ULONG v15[68]; // [rsp+60h] [rbp-138h] BYREF

  memset(v15, 0, 0x10CuLL);
  v5 = 0;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v4) && *(_DWORD *)(a1 + 1004) != 14
    || !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(a1 + 216) || (*(_DWORD *)(a1 + 712) & 1) == 0 )
  {
    v8 = -1073741637;
    goto LABEL_22;
  }
  v7 = (ULONG *)(a1 + 816);
  if ( a2 != -50265846 )
  {
    if ( !*v7 )
      goto LABEL_9;
    v10 = 4;
    v11 = (ULONG *)(a1 + 816);
LABEL_13:
    v8 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v11, v10, 0LL);
    if ( v8 >= 0 )
    {
      if ( a2 == -50265846 )
        v5 = v15[37];
      *v7 = v5;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v12) = v8;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
        *(_DWORD *)(a1 + 936),
        v12);
    }
    goto LABEL_22;
  }
  if ( !*v7 )
  {
    FlpInitializeWolPattern(v15, 6u, &BitMapHeader, &v13);
    v9 = v13;
    *v13 = *(_DWORD *)(a1 + 1272);
    *((_WORD *)v9 + 2) = *(_WORD *)(a1 + 1276);
    RtlSetBits(&BitMapHeader, 0, 6u);
    v10 = 206;
    v15[2] = 70;
    v11 = v15;
    goto LABEL_13;
  }
LABEL_9:
  v8 = 0;
LABEL_22:
  FlpDereferenceWolProviderInterface(a1);
  return (unsigned int)v8;
}
