/*
 * XREFs of ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1801F57C8
 * Callers:
 *     _lambda_ab6298178eee1fb6acc9530428149aff_::operator() @ 0x1801F5264 (_lambda_ab6298178eee1fb6acc9530428149aff_--operator().c)
 * Callees:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18002DC04 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18002DC54 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
            v13 = 49LL;
            goto LABEL_13;
          }
        }
        WindowsDeleteString(string);
        if ( ++v8 >= v14 )
          return 0LL;
      }
      v13 = 46LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
