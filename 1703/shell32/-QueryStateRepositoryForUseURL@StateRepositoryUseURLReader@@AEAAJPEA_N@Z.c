/*
 * XREFs of ?QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801F89E4
 * Callers:
 *     _lambda_f98490b3a760e858312e9d16107d203f_::operator() @ 0x1801BAC60 (_lambda_f98490b3a760e858312e9d16107d203f_--operator().c)
 *     ?GetSupportedProtocols@StateRepositoryUseURLReader@@QEAAJPEAGK@Z @ 0x1801F864C (-GetSupportedProtocols@StateRepositoryUseURLReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7095b6390eb694df31c3541a7ffba58a___ @ 0x1801F822C (Windows--Internal--ComTaskPool--QueueTask__lambda_7095b6390eb694df31c3541a7ffba58a___.c)
 */

__int64 __fastcall StateRepositoryUseURLReader::QueryStateRepositoryForUseURL(
        StateRepositoryUseURLReader *this,
        bool *a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  bool *v9; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = a2;
  v8[0] = &v10;
  *a2 = 0;
  v10 = 0;
  v8[2] = &v9;
  v8[1] = this;
  CurrentThreadId = GetCurrentThreadId();
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_7095b6390eb694df31c3541a7ffba58a___(
         v4,
         v3,
         CurrentThreadId,
         (__int64)v8);
  if ( v5 < 0 )
  {
    v6 = 79LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = 80LL;
    goto LABEL_3;
  }
  return 0LL;
}
