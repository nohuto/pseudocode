/*
 * XREFs of ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140037A8C
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140037878 (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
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
  _UNICODE_STRING v24; // [rsp+48h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A0h]
  UNICODE_STRING SourceString; // [rsp+60h] [rbp-98h] BYREF
  _UNICODE_STRING pszNewPassword; // [rsp+70h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-78h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-68h] BYREF
  struct _SecBufferDesc pOutput; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-40h]
  LARGE_INTEGER *v33; // [rsp+C0h] [rbp-38h]

  v7 = *(_QWORD *)a1;
  v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 104LL) + 16LL);
  *(_QWORD *)&pOutput.ulVersion = 0LL;
  pOutput.pBuffers = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  pvBuffer = 0LL;
  v33 = 0LL;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v24.Length = 0;
  *(_QWORD *)&v24.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v24.Buffer + 2) = 0;
  HIWORD(v24.Buffer) = 0;
  pszNewPassword.Length = 0;
  *(_QWORD *)&pszNewPassword.MaximumLength = 0LL;
  *(_DWORD *)((char *)&pszNewPassword.Buffer + 2) = 0;
  HIWORD(pszNewPassword.Buffer) = 0;
  SourceString.Length = 0;
  *(_QWORD *)&SourceString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&SourceString.Buffer + 2) = 0;
  HIWORD(SourceString.Buffer) = 0;
  v10 = 0;
  v25 = 0;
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
        v12 = RtlDuplicateUnicodeString(1u, &SourceString, &v24),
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
    Buffer = v24.Buffer;
    if ( v24.Buffer )
    {
      Length = v24.Length;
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
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_60194c042b9c38e71b5b5a825c743883_Traceguids, v13);
      }
      if ( v24.Buffer )
        memset(v24.Buffer, 0, v24.Length);
      Buffer = pszNewPassword.Buffer;
      if ( !pszNewPassword.Buffer )
        goto LABEL_3;
      v14 = a2;
LABEL_38:
      Length = pszNewPassword.Length;
      goto LABEL_39;
    }
    v10 = 1;
    v25 = 1;
  }
  v31 = 0xF00000000LL;
  v32 = 0LL;
  pOutput.cBuffers = 1;
  pOutput.pBuffers = (PSecBuffer)&v31;
  if ( ChangeAccountPasswordW(
         (SEC_WCHAR *)L"Negotiate",
         UnicodeString.Buffer,
         DestinationString.Buffer,
         v24.Buffer,
         pszNewPassword.Buffer,
         v10 != 0,
         0,
         &pOutput) < 0 )
    LastError = GetLastError();
  pvBuffer = (LARGE_INTEGER *)pOutput.pBuffers->pvBuffer;
  v33 = pvBuffer;
  if ( v10 )
  {
    CUser::StopImpersonating(v22);
    v25 = 0;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11LL,
      &WPP_60194c042b9c38e71b5b5a825c743883_Traceguids,
      (unsigned int)LastError);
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
  if ( v24.Buffer )
    memset(v24.Buffer, 0, v24.Length);
  Buffer = pszNewPassword.Buffer;
  if ( pszNewPassword.Buffer )
    goto LABEL_38;
LABEL_40:
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&DestinationString);
  if ( v24.Buffer )
    RtlFreeUnicodeString(&v24);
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
