/*
 * XREFs of EQoSpCreateQoSFlow @ 0x1C00B20E8
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2850 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C014C5DC (EQoSUpdateQoSProfile.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSCreateQoSFlow2 @ 0x1C00B2294 (EQoSCreateQoSFlow2.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C014BD44 (EQoSUpdateQoSFlow2.c)
 *     WPP_SF_Iqd @ 0x1C014C8C8 (WPP_SF_Iqd_ea_1C014C8C8.c)
 */

__int64 __fastcall EQoSpCreateQoSFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // si
  __int64 v7; // rax
  _DWORD *v8; // rcx
  unsigned __int8 v9; // al
  int v10; // eax
  _DWORD *v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r8
  int v16; // eax
  TraceLoggingHProvider v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v21[18]; // [rsp+40h] [rbp-69h] BYREF

  memset(v21, 0, 136);
  v20 = a4;
  v6 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 16));
  LODWORD(v21[3]) = 1;
  if ( a2 )
  {
    if ( *(_BYTE *)(a3 + 40) )
      goto LABEL_3;
  }
  else if ( !*(_BYTE *)(a3 + 40) )
  {
LABEL_3:
    v7 = *(_QWORD *)(a3 + 64);
    if ( v7 == -1 )
    {
      if ( *(_QWORD *)(a3 + 72) == -1LL )
        goto LABEL_5;
      v7 = *(_QWORD *)(a3 + 72);
    }
    v18 = *(_QWORD *)(a3 + 72);
    v21[0] = v7;
    v21[1] = v7;
    v21[2] = v18;
    if ( v18 == -1 )
      v21[2] = v7;
    v8 = &v21[10];
LABEL_6:
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
      goto LABEL_7;
    goto LABEL_18;
  }
  v6 = 1;
LABEL_5:
  memset(v21, 255, 24);
  v8 = &v21[10];
  if ( !v6 )
    goto LABEL_6;
LABEL_18:
  v21[10] = 0xC00000FA1LL;
  if ( v6 )
    v16 = 0;
  else
    v16 = *(unsigned __int8 *)(a3 + 41);
  LODWORD(v21[11]) = v16;
  v8 = (_DWORD *)&v21[11] + 1;
  if ( v6 )
  {
LABEL_12:
    v21[9] = &v21[10];
    LODWORD(v21[8]) = (_DWORD)v8 - (unsigned int)&v21[10];
    goto LABEL_13;
  }
LABEL_7:
  v9 = *(_BYTE *)(a3 + 42);
  if ( v9 != 0xFF )
  {
    v8[2] = v9;
    *v8 = 4002;
    v8[1] = 12;
    v8 += 3;
  }
  v10 = *(_DWORD *)(a3 + 48);
  if ( v10 != -1 || *(_QWORD *)(a3 + 56) != -1LL )
  {
    *v8 = 5002;
    v8[1] = 12;
    v8[2] = v10;
    v11 = v8 + 3;
    *v11 = 5003;
    v11[1] = 16;
    *((_QWORD *)v11 + 1) = a2;
    v8 = v11 + 4;
  }
  if ( v8 > (_DWORD *)&v21[10] )
    goto LABEL_12;
LABEL_13:
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  v12 = LODWORD(v21[8]) + 80LL;
  if ( v20 )
  {
    v13 = EQoSUpdateQoSFlow2(v20, v21, v12);
    if ( v13 >= 0 )
      return v20;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v19 = 10LL;
LABEL_37:
      WPP_SF_Iqd(*((_QWORD *)v17 + 3), v19, v14, a2, a3, v13);
    }
  }
  else
  {
    v13 = EQoSCreateQoSFlow2(&v20, v21, v12);
    if ( v13 >= 0 )
      return v20;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v19 = 11LL;
      goto LABEL_37;
    }
  }
  return 0LL;
}
