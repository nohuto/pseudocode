/*
 * XREFs of ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1802ABD50
 * Callers:
 *     _lambda_2e02a5043d06bbf7141ceaa7eed7a03d_::operator() @ 0x1802AB788 (_lambda_2e02a5043d06bbf7141ceaa7eed7a03d_--operator().c)
 *     _lambda_ef77f762a215de194bba96fc26238c36_::operator() @ 0x1802AB94C (_lambda_ef77f762a215de194bba96fc26238c36_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800A4D9C (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800A4DF0 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateRepoHelpers::AppendToProgIdArray(__int64 *a1, CProgidArray *a2)
{
  __int64 v2; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // ebx
  __int64 v9; // rax
  int inited; // eax
  unsigned int v11; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v13; // rdx
  unsigned int v14; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a1;
  v14 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 56))(a1, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v14 )
    {
      v8 = 0;
      while ( 1 )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        v9 = *a1;
        string = 0LL;
        inited = (*(__int64 (__fastcall **)(__int64 *, _QWORD, HSTRING *))(v9 + 48))(a1, v8, &string);
        v11 = inited;
        if ( inited < 0 )
          break;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( v8 )
        {
          CProgidArray::FindOrAdd(a2, StringRawBuffer);
        }
        else
        {
          inited = CProgidArray::InitUrlAssoc(a2, StringRawBuffer);
          v11 = inited;
          if ( inited < 0 )
          {
            v13 = 248LL;
            goto LABEL_13;
          }
        }
        WindowsDeleteString(string);
        if ( ++v8 >= v14 )
          return 0LL;
      }
      v13 = 245LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)inited);
      WindowsDeleteString(string);
      return v11;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEF,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
