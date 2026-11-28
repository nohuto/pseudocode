/*
 * XREFs of ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14003C870
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003C668 (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140039334 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall NtChangePassword(
        struct CHANGE_PASSWORD_DATA *a1,
        int *a2,
        int *a3,
        struct _DOMAIN_PASSWORD_INFORMATION *a4)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  LARGE_INTEGER *pvBuffer; // rsi
  int v10; // r14d
  __m128i v11; // xmm0
  int v12; // eax
  unsigned int v13; // ebx
  int *v14; // r12
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  __m128i v17; // xmm0
  int v18; // eax
  signed __int32 LastError; // edi
  PWCH Buffer; // rdi
  unsigned __int64 Length; // rcx
  CUser *v22; // rcx
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-A0h] BYREF
  _UNICODE_STRING v25; // [rsp+58h] [rbp-90h] BYREF
  _UNICODE_STRING pszNewPassword; // [rsp+68h] [rbp-80h] BYREF
  LARGE_INTEGER *v27; // [rsp+78h] [rbp-70h]
  __int64 v28; // [rsp+80h] [rbp-68h] BYREF
  __int64 v29; // [rsp+88h] [rbp-60h]
  struct _SecBufferDesc pOutput; // [rsp+90h] [rbp-58h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+A0h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-38h] BYREF

  v7 = *(_QWORD *)a1;
  v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 104LL) + 16LL);
  *(_QWORD *)&pOutput.ulVersion = 0LL;
  pOutput.pBuffers = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  pvBuffer = 0LL;
  v27 = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v25.Length = 0LL;
  v25.Buffer = 0LL;
  *(_QWORD *)&pszNewPassword.Length = 0LL;
  pszNewPassword.Buffer = 0LL;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  v10 = 0;
  *a2 = -1073741715;
  *a3 = -1073741595;
  v11 = *(__m128i *)(v8 + 8);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 8);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v11, 8).m128i_u64[0]);
  v12 = RtlDuplicateUnicodeString(1u, &SourceString, &UnicodeString);
  if ( v12 < 0 )
    goto LABEL_2;
  v15 = *(__m128i *)(v8 + 24);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 24);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v15, 8).m128i_u64[0]);
  v12 = RtlDuplicateUnicodeString(1u, &SourceString, &DestinationString);
  if ( v12 < 0
    || (v16 = *(__m128i *)(v8 + 40),
        *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 40),
        SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v16, 8).m128i_u64[0]),
        v12 = RtlDuplicateUnicodeString(1u, &SourceString, &v25),
        v12 < 0) )
  {
LABEL_2:
    v13 = RtlNtStatusToDosError(v12);
    goto LABEL_3;
  }
  v17 = *(__m128i *)(v8 + 56);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 56);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v17, 8).m128i_u64[0]);
  v18 = RtlDuplicateUnicodeString(1u, &SourceString, &pszNewPassword);
  LastError = v18;
  if ( v18 < 0 )
  {
    v13 = RtlNtStatusToDosError(v18);
    Buffer = v25.Buffer;
    if ( v25.Buffer )
    {
      Length = v25.Length;
      v14 = a2;
LABEL_39:
      memset(Buffer, 0, Length);
      goto LABEL_40;
    }
LABEL_3:
    v14 = a2;
    goto LABEL_40;
  }
  if ( *((_DWORD *)a1 + 2) )
  {
    v13 = CUser::ImpersonateUser(*(CUser **)(v7 + 24), 0);
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_2da3a63ace583581dd8cb534298031bb_Traceguids,
          v13);
      }
      if ( v25.Buffer )
        memset(v25.Buffer, 0, v25.Length);
      Buffer = pszNewPassword.Buffer;
      if ( !pszNewPassword.Buffer )
        goto LABEL_3;
      v14 = a2;
LABEL_38:
      Length = pszNewPassword.Length;
      goto LABEL_39;
    }
    v10 = 1;
  }
  v28 = 0xF00000000LL;
  v29 = 0LL;
  pOutput.cBuffers = 1;
  pOutput.pBuffers = (PSecBuffer)&v28;
  if ( ChangeAccountPasswordW(
         (SEC_WCHAR *)L"Negotiate",
         UnicodeString.Buffer,
         DestinationString.Buffer,
         v25.Buffer,
         pszNewPassword.Buffer,
         v10 != 0,
         0,
         &pOutput) < 0 )
    LastError = GetLastError();
  pvBuffer = (LARGE_INTEGER *)pOutput.pBuffers->pvBuffer;
  v27 = pvBuffer;
  if ( v10 )
    CUser::StopImpersonating(v22);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_2da3a63ace583581dd8cb534298031bb_Traceguids,
      LastError);
  }
  v14 = a2;
  *a2 = LastError;
  *a3 = LastError;
  v13 = 0;
  if ( LastError < 0 )
  {
    *a3 = -1073741823;
    if ( pvBuffer )
    {
      *(_OWORD *)&a4->MinPasswordLength = *(_OWORD *)&pvBuffer->LowPart;
      a4->MinPasswordAge = pvBuffer[2];
    }
    if ( LastError == -1073741716 )
    {
      *a3 = -1073741716;
      if ( pvBuffer )
      {
        if ( (pvBuffer->QuadPart & 0x100000000LL) != 0 )
          *a3 = -1073741717;
      }
    }
  }
  if ( v25.Buffer )
    memset(v25.Buffer, 0, v25.Length);
  Buffer = pszNewPassword.Buffer;
  if ( pszNewPassword.Buffer )
    goto LABEL_38;
LABEL_40:
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&DestinationString);
  if ( v25.Buffer )
    RtlFreeUnicodeString(&v25);
  if ( pszNewPassword.Buffer )
    RtlFreeUnicodeString(&pszNewPassword);
  if ( pvBuffer )
    FreeContextBuffer(pvBuffer);
  if ( v13 )
  {
    *a3 = -1073741823;
    *v14 = -1073741823;
  }
  return v13;
}
