/*
 * XREFs of ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x1800CC924
 * Callers:
 *     _lambda_8de9cee4c88163380f77fd39abc27bbb_::operator() @ 0x1800C03F8 (_lambda_8de9cee4c88163380f77fd39abc27bbb_--operator().c)
 * Callees:
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800124E8 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800CCB98 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@EV-$allocator@E.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(const WCHAR *a1, bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v3 = Microsoft::Diagnostics::Utils::ReadBytesFromFile(a1, &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(&v8);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *a2 = 1;
      std::vector<unsigned char>::_Tidy((__int64)&v8);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xD3,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v6);
      std::vector<unsigned char>::_Tidy((__int64)&v8);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD2,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v3);
    std::vector<unsigned char>::_Tidy((__int64)&v8);
    return v4;
  }
}
