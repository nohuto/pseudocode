/*
 * XREFs of ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180087564
 * Callers:
 *     _lambda_693a07d978ca0720cbf6f352c44915dd_::operator() @ 0x1800867B0 (_lambda_693a07d978ca0720cbf6f352c44915dd_--operator().c)
 * Callees:
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x1800507E4 (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180087290 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootSubfolderPath(
        StateSpace *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  struct StateSpace::BucketRootPath *v5; // rsi
  struct StateSpace::BucketRootPath *v6; // rdi
  int SubfolderPath; // ebx
  __int64 result; // rax
  __int64 v10; // rdx
  int SecureStateRootPathInternal; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0LL;
  v6 = (StateSpace *)((char *)this + 104);
  if ( *((_QWORD *)this + 13) )
  {
    v5 = (StateSpace *)((char *)this + 104);
  }
  else
  {
    SecureStateRootPathInternal = StateSpace::GetSecureStateRootPathInternal(
                                    this,
                                    (__int64)a2,
                                    (StateSpace *)((char *)this + 104));
    SubfolderPath = SecureStateRootPathInternal;
    if ( SecureStateRootPathInternal >= 0 )
    {
      v5 = v6;
      SubfolderPath = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x685,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)SecureStateRootPathInternal);
    }
    if ( SubfolderPath < 0 )
    {
      v10 = 1634LL;
      goto LABEL_11;
    }
  }
  SubfolderPath = StateSpace::GetSubfolderPath(this, v5, L"\\SystemAppData", 14, a4, a5);
  result = 2147942522LL;
  if ( SubfolderPath == -2147024774 )
    return result;
  if ( SubfolderPath < 0 )
  {
    v10 = 1646LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SubfolderPath);
    return (unsigned int)SubfolderPath;
  }
  return 0LL;
}
