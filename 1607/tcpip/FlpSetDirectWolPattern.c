/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C018B8F8
 * Callers:
 *     FlSetInterface @ 0x1C00AA1A0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C00AA7C0 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00B08AC (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C00B1164 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  ULONG v8; // ebx
  ULONG *v10; // r14
  int v11; // esi
  _DWORD *v12; // rcx
  int v13; // eax
  ULONG *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-178h]
  _DWORD *v16; // [rsp+40h] [rbp-158h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  ULONG v18[68]; // [rsp+60h] [rbp-138h] BYREF

  memset(v18, 0, 0x10CuLL);
  v8 = 0;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4, v6, v7) && *(_DWORD *)(a1 + 1008) != 14
    || !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(a1 + 216) || (*(_DWORD *)(a1 + 712) & 1) == 0 )
  {
    v11 = -1073741637;
    goto LABEL_22;
  }
  v10 = (ULONG *)(a1 + 816);
  if ( a2 != -50265846 )
  {
    if ( !*v10 )
      goto LABEL_9;
    v13 = 4;
    v14 = (ULONG *)(a1 + 816);
LABEL_13:
    v11 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v14, v13, 0LL);
    if ( v11 >= 0 )
    {
      if ( a2 == -50265846 )
        v8 = v18[37];
      *v10 = v8;
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v15) = v11;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
        *(_DWORD *)(a1 + 936),
        v15);
    }
    goto LABEL_22;
  }
  if ( !*v10 )
  {
    FlpInitializeWolPattern(v18, 6u, &BitMapHeader, &v16);
    v12 = v16;
    *v16 = *(_DWORD *)(a1 + 1264);
    *((_WORD *)v12 + 2) = *(_WORD *)(a1 + 1268);
    RtlSetBits(&BitMapHeader, 0, 6u);
    v13 = 206;
    v18[2] = 70;
    v14 = v18;
    goto LABEL_13;
  }
LABEL_9:
  v11 = 0;
LABEL_22:
  FlpDereferenceWolProviderInterface(a1);
  return (unsigned int)v11;
}
