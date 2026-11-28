/*
 * XREFs of ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x1801A0D5C
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1801A09EC (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator() @ 0x18019F864 (_lambda_057488ec2a114cea6fb77af5c8c7453a_--operator().c)
 */

bool __fastcall wil::details_abi::SerializedFailure::Serialize(
        const FEATURE_ERROR *info,
        unsigned __int64 *requiredParam,
        unsigned __int8 *bufferParam,
        unsigned __int64 capacity)
{
  wil::details_abi::SerializedFailure *p_headerStack; // r14
  unsigned __int16 *file; // rdx
  unsigned __int8 *buffer; // [rsp+20h] [rbp-49h] BYREF
  wil::details_abi::SerializedFailure::Serialize::__l2::<lambda_057488ec2a114cea6fb77af5c8c7453a> writeString; // [rsp+28h] [rbp-41h] BYREF
  unsigned __int8 *bufferStart; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int8 *bufferEnd; // [rsp+58h] [rbp-11h] BYREF
  wil::details_abi::SerializedFailure headerStack; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v14; // [rsp+E8h] [rbp+7Fh] BYREF

  v14 = capacity;
  bufferStart = bufferParam;
  buffer = bufferParam;
  *requiredParam = 36LL;
  p_headerStack = &headerStack;
  bufferEnd = &bufferParam[capacity];
  if ( capacity >= 0x24 )
    p_headerStack = (wil::details_abi::SerializedFailure *)bufferParam;
  if ( capacity >= 0x24 )
  {
    memset_0(p_headerStack, 0, sizeof(wil::details_abi::SerializedFailure));
    p_headerStack->hr = info->hr;
    p_headerStack->lineNumber = info->lineNumber;
    p_headerStack->callerReturnAddressOffset = info->callerReturnAddressOffset;
    p_headerStack->originLineNumber = info->originLineNumber;
    p_headerStack->originCallerReturnAddressOffset = info->originCallerReturnAddressOffset;
    buffer += 36;
  }
  file = (unsigned __int16 *)info->file;
  writeString.bufferStart = &bufferStart;
  writeString.required = requiredParam;
  writeString.capacity = &v14;
  writeString.buffer = &buffer;
  writeString.bufferEnd = &bufferEnd;
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()((const char *)&writeString, file, &p_headerStack->file, 0);
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (const char *)&writeString,
    (unsigned __int16 *)info->process,
    &p_headerStack->process,
    0);
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (const char *)&writeString,
    (unsigned __int16 *)info->modulePath,
    &p_headerStack->modulePath,
    p_headerStack->process);
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (const char *)&writeString,
    (unsigned __int16 *)info->callerModule,
    &p_headerStack->callerModule,
    p_headerStack->modulePath);
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (const char *)&writeString,
    (unsigned __int16 *)info->message,
    &p_headerStack->message,
    0);
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (const char *)&writeString,
    (unsigned __int16 *)info->originFile,
    &p_headerStack->originFile,
    p_headerStack->file);
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (const char *)&writeString,
    (unsigned __int16 *)info->callerModule,
    &p_headerStack->callerModule,
    p_headerStack->modulePath);
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (const char *)&writeString,
    (unsigned __int16 *)info->originModule,
    &p_headerStack->originModule,
    p_headerStack->modulePath);
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (const char *)&writeString,
    (unsigned __int16 *)info->originCallerModule,
    &p_headerStack->originCallerModule,
    p_headerStack->originModule);
  lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (const char *)&writeString,
    (unsigned __int16 *)info->originName,
    &p_headerStack->originName,
    0);
  return *requiredParam <= v14;
}
