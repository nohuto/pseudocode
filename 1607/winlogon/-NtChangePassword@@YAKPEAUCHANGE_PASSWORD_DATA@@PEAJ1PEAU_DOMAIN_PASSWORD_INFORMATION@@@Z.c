/*
 * XREFs of ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14003C10C
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003BEF8 (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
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
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-60h] BYREF
  __int128 v29; // [rsp+98h] [rbp-50h] BYREF
  struct _SecBufferDesc pOutput; // [rsp+A8h] [rbp-40h] BYREF
  LARGE_INTEGER *v31; // [rsp+B8h] [rbp-30h]

  v7 = *(_QWORD *)a1;
  v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 104LL) + 16LL);
  pOutput.ulVersion = 0;
  *(_QWORD *)&pOutput.cBuffers = 0LL;
  HIDWORD(pOutput.pBuffers) = 0;
  LODWORD(v29) = 0;
  memset((char *)&v29 + 4, 0, 12);
  pvBuffer = 0LL;
  v31 = 0LL;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v25.Length = 0;
  *(_QWORD *)&v25.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v25.Buffer + 2) = 0;
  HIWORD(v25.Buffer) = 0;
  pszNewPassword.Length = 0;
  *(_QWORD *)&pszNewPassword.MaximumLength = 0LL;
  *(_DWORD *)((char *)&pszNewPassword.Buffer + 2) = 0;
  HIWORD(pszNewPassword.Buffer) = 0;
  SourceString.Length = 0;
  *(_QWORD *)&SourceString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&SourceString.Buffer + 2) = 0;
  HIWORD(SourceString.Buffer) = 0;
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
    v13 = CUser::ImpersonateUser(*(HANDLE **)(v7 + 24));
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
  v29 = 0xF00000000uLL;
  pOutput.cBuffers = 1;
  pOutput.pBuffers = (PSecBuffer)&v29;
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
  v31 = pvBuffer;
  if ( v10 )
    CUser::StopImpersonating(v22);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
