/*
 * XREFs of EQoSpCreateQoSFlow @ 0x1C0163400
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0162EC8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C01631C0 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     EQoSCreateQoSFlow2 @ 0x1C0161FA0 (EQoSCreateQoSFlow2.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C0162438 (EQoSUpdateQoSFlow2.c)
 *     WPP_SF_Iqd @ 0x1C0163768 (WPP_SF_Iqd_ea_1C0163768.c)
 */

__int64 __fastcall EQoSpCreateQoSFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // si
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  int v10; // eax
  unsigned __int8 v11; // al
  int v12; // eax
  _DWORD *v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  PDEVICE_OBJECT v16; // rcx
  __int64 v17; // rdx
  __int64 v19; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v20[18]; // [rsp+40h] [rbp-69h] BYREF

  v19 = a4;
  memset(v20, 0, 0x88uLL);
  v6 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 16));
  LODWORD(v20[3]) = 1;
  if ( a2 )
  {
    if ( *(_BYTE *)(a3 + 40) )
      goto LABEL_3;
LABEL_8:
    v6 = 1;
    goto LABEL_5;
  }
  if ( *(_BYTE *)(a3 + 40) )
    goto LABEL_8;
LABEL_3:
  v7 = *(_QWORD *)(a3 + 64);
  if ( v7 != -1 || (v7 = *(_QWORD *)(a3 + 72), v7 != -1) )
  {
    v8 = *(_QWORD *)(a3 + 72);
    v20[0] = v7;
    v20[1] = v7;
    if ( v8 != -1 )
      v7 = v8;
    v20[2] = v7;
LABEL_12:
    v9 = &v20[10];
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
      goto LABEL_17;
    goto LABEL_13;
  }
LABEL_5:
  memset(v20, 255, 24);
  if ( !v6 )
    goto LABEL_12;
LABEL_13:
  v20[10] = 0xC00000FA1LL;
  if ( v6 )
    v10 = 0;
  else
    v10 = *(unsigned __int8 *)(a3 + 41);
  LODWORD(v20[11]) = v10;
  v9 = (_DWORD *)&v20[11] + 1;
  if ( v6 )
  {
LABEL_23:
    v20[9] = &v20[10];
    LODWORD(v20[8]) = (_DWORD)v9 - (unsigned int)&v20[10];
    goto LABEL_24;
  }
LABEL_17:
  v11 = *(_BYTE *)(a3 + 42);
  if ( v11 != 0xFF )
  {
    v9[2] = v11;
    *v9 = 4002;
    v9[1] = 12;
    v9 += 3;
  }
  v12 = *(_DWORD *)(a3 + 48);
  if ( v12 != -1 || *(_QWORD *)(a3 + 56) != -1LL )
  {
    *v9 = 5002;
    v9[1] = 12;
    v9[2] = v12;
    v13 = v9 + 3;
    *v13 = 5003;
    v13[1] = 16;
    *((_QWORD *)v13 + 1) = a2;
    v9 = v13 + 4;
  }
  if ( v9 > (_DWORD *)&v20[10] )
    goto LABEL_23;
LABEL_24:
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  if ( v19 )
  {
    v14 = EQoSUpdateQoSFlow2();
    if ( v14 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v17 = 10LL;
LABEL_30:
      WPP_SF_Iqd(*((_QWORD *)v16 + 3), v17, v15, a2, a3, v14);
      return 0LL;
    }
  }
  else
  {
    v14 = EQoSCreateQoSFlow2(&v19, (__int64)v20, LODWORD(v20[8]) + 80LL);
    if ( v14 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 0LL;
      }
      v17 = 11LL;
      goto LABEL_30;
    }
  }
  return v19;
}
