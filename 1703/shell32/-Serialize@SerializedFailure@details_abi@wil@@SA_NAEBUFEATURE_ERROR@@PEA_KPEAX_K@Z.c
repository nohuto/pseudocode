/*
 * XREFs of ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x180101AD0
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1801019C8 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator() @ 0x180101C80 (_lambda_057488ec2a114cea6fb77af5c8c7453a_--operator().c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

bool __fastcall wil::details_abi::SerializedFailure::Serialize(
        const struct FEATURE_ERROR *a1,
        unsigned __int64 *a2,
        char *a3,
        unsigned __int64 a4)
{
  char *v4; // r14
  PCSTR file; // rdx
  _QWORD v9[5]; // [rsp+20h] [rbp-49h] BYREF
  char *v10; // [rsp+48h] [rbp-21h] BYREF
  char *v11; // [rsp+50h] [rbp-19h] BYREF
  char *v12; // [rsp+58h] [rbp-11h] BYREF
  char v13; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v14; // [rsp+E8h] [rbp+7Fh] BYREF

  v14 = a4;
  v11 = a3;
  v10 = a3;
  *a2 = 36LL;
  v4 = &v13;
  v12 = &a3[a4];
  if ( a4 >= 0x24 )
    v4 = a3;
  if ( a4 >= 0x24 )
  {
    memset_0(v4, 0, 0x24uLL);
    *(_DWORD *)v4 = a1->hr;
    *((_WORD *)v4 + 2) = a1->lineNumber;
    *((_DWORD *)v4 + 3) = a1->callerReturnAddressOffset;
    *((_WORD *)v4 + 9) = a1->originLineNumber;
    *((_DWORD *)v4 + 6) = a1->originCallerReturnAddressOffset;
    v10 += 36;
  }
  file = a1->file;
  v9[0] = &v11;
  v9[1] = a2;
  v9[2] = &v14;
  v9[3] = &v10;
  v9[4] = &v12;
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    file,
    v4 + 6,
    0LL);
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->process,
    v4 + 32,
    0LL);
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->module,
    v4 + 8,
    *((unsigned __int16 *)v4 + 16));
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->callerModule,
    v4 + 10,
    *((unsigned __int16 *)v4 + 4));
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->message,
    v4 + 16,
    0LL);
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->originFile,
    v4 + 20,
    *((unsigned __int16 *)v4 + 3));
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->callerModule,
    v4 + 10,
    *((unsigned __int16 *)v4 + 4));
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->originModule,
    v4 + 22,
    *((unsigned __int16 *)v4 + 4));
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->originCallerModule,
    v4 + 28,
    *((unsigned __int16 *)v4 + 11));
  ((void (__fastcall *)(_QWORD *, PCSTR, char *, _QWORD))lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->originName,
    v4 + 30,
    0LL);
  return *a2 <= v14;
}
