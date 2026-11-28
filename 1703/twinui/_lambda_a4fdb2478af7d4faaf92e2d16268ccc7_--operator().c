/*
 * XREFs of _lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator() @ 0x1802FB750
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_a4fdb2478af7d4faaf92e2d16268ccc7____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x1802FC490 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_a4fdb2478af7d4f.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802F8F80 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802F97A4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FA2C0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 */

__int64 __fastcall lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator()(
        Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> *result,
        __int64 a2)
{
  void *v4; // rbx
  HRESULT v5; // edi
  unsigned int v6; // edx
  void *v7; // rcx
  const wchar_t *StringRawBuffer; // r8
  unsigned __int64 v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v13; // [rsp+20h] [rbp-28h]
  Windows::ApplicationModel::Background::BackgroundAccessStatus state; // [rsp+60h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddOperation_Start);
  v4 = operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 0;
    *(_QWORD *)v4 = CAddToLockScreenOperation::`vftable';
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)&result->_fAllowDismiss + 8LL), 0LL);
    v9 = -1LL;
    *((_QWORD *)v4 + 2) = result->_wpAsyncInfo;
    do
      ++v9;
    while ( StringRawBuffer[v9] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, StringRawBuffer, v9, v13, (wchar_t **)v4 + 3);
    if ( v5 >= 0 )
    {
      v5 = CAddToLockScreenOperation::AddToLockScreen((CAddToLockScreenOperation *)v4, &state);
      if ( v5 >= 0 )
        *(_DWORD *)(a2 + 16) = state;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((CAddToLockScreenOperation *)v4, 1);
  }
  v10 = Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)a2, v5);
  v11 = v10;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddOperation_Stop, v10);
  return v11;
}
