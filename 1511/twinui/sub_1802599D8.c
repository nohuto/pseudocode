/*
 * XREFs of sub_1802599D8 @ 0x1802599D8
 * Callers:
 *     sub_180259904 @ 0x180259904 (sub_180259904.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180258950 @ 0x180258950 (sub_180258950.c)
 */

__int64 __fastcall sub_1802599D8(PVOID CallbackContext)
{
  __int64 v2; // rax
  int v3; // ebx
  char v4; // r13
  char v5; // r15
  char v6; // r14
  char v7; // r12
  NTSTATUS v8; // eax
  signed __int32 v9; // eax
  NTSTATUS v10; // eax
  signed __int32 v11; // eax
  __int64 v12; // rdx
  char *v13; // rax
  char *v14; // rdi
  __int128 v15; // xmm0
  __int128 v16; // xmm2
  __int128 v17; // xmm1
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp-B8h] BYREF
  PVOID SubscriptionHandle[12]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 *v22; // [rsp+B8h] [rbp-50h] BYREF
  char v23; // [rsp+C0h] [rbp-48h]
  __int128 *v24; // [rsp+C8h] [rbp-40h]
  char v25; // [rsp+D0h] [rbp-38h]
  __int128 v26; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v27; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v28; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v29[4]; // [rsp+108h] [rbp+0h] BYREF
  PVOID v30; // [rsp+148h] [rbp+40h]
  __int128 v31; // [rsp+158h] [rbp+50h] BYREF
  WNF_STATE_NAME StateName; // [rsp+168h] [rbp+60h] BYREF
  __int128 v33; // [rsp+178h] [rbp+70h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+188h] [rbp+80h] BYREF
  __int128 v35; // [rsp+198h] [rbp+90h] BYREF
  __int128 v36; // [rsp+1A8h] [rbp+A0h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)CallbackContext + 27) + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += *((_DWORD *)CallbackContext + 54);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) || (v3 = sub_1800B1F90(), v3 >= 0) )
  {
    memset(&SubscriptionHandle[2], 0, 0x48uLL);
    *(PVOID *)((char *)&SubscriptionHandle[5] + 4) = (PVOID)1440;
    LODWORD(SubscriptionHandle[2]) = 0;
    *(_SYSTEMTIME *)((char *)&SubscriptionHandle[2] + 4) = SystemTime;
    *(PVOID *)((char *)&SubscriptionHandle[4] + 4) = (PVOID)0x100000000LL;
    v4 = 1;
    v29[0] = *(_OWORD *)&SubscriptionHandle[2];
    v29[2] = *(_OWORD *)&SubscriptionHandle[6];
    v29[1] = *(_OWORD *)&SubscriptionHandle[4];
    v30 = SubscriptionHandle[10];
    v29[3] = *(_OWORD *)&SubscriptionHandle[8];
    v3 = TbCreateEvent(0LL, v29, &v31);
    if ( v3 >= 0 )
    {
      v5 = 1;
      v3 = SebRegisterWellKnownEvent(4LL, &v35, 0LL);
      if ( v3 < 0 )
        goto LABEL_27;
      v23 = 1;
      v22 = &v35;
      v6 = 1;
      v3 = SebCreateDisplayOnEvent(&v33, 0LL);
      if ( v3 < 0 )
        goto LABEL_25;
      v24 = &v33;
      v25 = 1;
      v7 = 1;
      v8 = BiPtAssociateActivationProxy(&v36, &StateName, &v31, &v22, 2, 0, 0LL);
      v9 = RtlNtStatusToDosError(v8);
      v3 = v9;
      if ( v9 > 0 )
        v3 = (unsigned __int16)v9 | 0x80070000;
      if ( v3 < 0 )
        goto LABEL_23;
      v10 = RtlSubscribeWnfStateChangeNotification(
              SubscriptionHandle,
              StateName,
              0,
              sub_180259D50,
              CallbackContext,
              0LL,
              0,
              1u);
      v11 = RtlNtStatusToDosError(v10);
      v3 = v11;
      if ( v11 > 0 )
        v3 = (unsigned __int16)v11 | 0x80070000;
      if ( v3 < 0 )
        goto LABEL_21;
      sub_1800D466C((RTL_SRWLOCK *)CallbackContext + 23, &v20);
      if ( !*((_BYTE *)CallbackContext + 192) )
      {
        v13 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        v14 = v13;
        if ( v13 )
        {
          v15 = v31;
          v16 = v35;
          v17 = v33;
          *(PVOID *)v13 = SubscriptionHandle[0];
          *(_OWORD *)(v13 + 8) = v15;
          *(_OWORD *)(v13 + 24) = v17;
          *(_OWORD *)(v13 + 40) = v16;
          *(_OWORD *)(v13 + 56) = v36;
        }
        else
        {
          v14 = 0LL;
        }
        sub_180258950((__int64 *)CallbackContext + 25);
        *((_QWORD *)CallbackContext + 25) = v14;
        if ( *((_QWORD *)CallbackContext + 25) )
        {
          *((_BYTE *)CallbackContext + 192) = 1;
          v3 = 0;
          v7 = 0;
          v6 = 0;
          v5 = 0;
          v4 = 0;
          if ( (qword_18075F640 & 0x10000) != 0 )
            sub_1800E4BC4(RegHandle, &stru_180659D60);
        }
        else
        {
          v3 = -2147024882;
        }
      }
      sub_180133920(&v20);
      if ( v7 )
      {
LABEL_21:
        LOBYTE(v12) = 1;
        BiPtDisassociateWorkItem(&v36, v12);
      }
      if ( v6 )
      {
LABEL_23:
        v26 = v33;
        SebDeleteEvent(&v26, 0LL);
      }
      if ( v5 )
      {
LABEL_25:
        v27 = v35;
        SebDeleteEvent(&v27, 0LL);
      }
      if ( v4 )
      {
LABEL_27:
        v28 = v31;
        TbDeleteEvent(0LL, &v28);
      }
    }
  }
  return (unsigned int)v3;
}
