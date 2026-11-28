/*
 * XREFs of ?Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z @ 0x1801F8764
 * Callers:
 *     _lambda_f98490b3a760e858312e9d16107d203f_::operator() @ 0x1801BAC60 (_lambda_f98490b3a760e858312e9d16107d203f_--operator().c)
 *     _lambda_28c2923c94f11aa33bc21656dd1ed122_::operator() @ 0x1801F4078 (_lambda_28c2923c94f11aa33bc21656dd1ed122_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1801F35D4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall StateRepositoryUseURLReader::Init(
        StateRepositoryUseURLReader *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  const unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v8; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a2;
  v8 = a3;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this, &v7);
  if ( v4 < 0 )
  {
    v5 = 63LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
         (StateRepositoryUseURLReader *)((char *)this + 8),
         &v8);
  if ( v4 < 0 )
  {
    v5 = 64LL;
    goto LABEL_3;
  }
  return 0LL;
}
