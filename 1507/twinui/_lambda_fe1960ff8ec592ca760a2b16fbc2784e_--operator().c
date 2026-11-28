/*
 * XREFs of _lambda_fe1960ff8ec592ca760a2b16fbc2784e_::operator() @ 0x18037536C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fe1960ff8ec592ca760a2b16fbc2784e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180375550 (-Run@-$CTaskWrapper@V_lambda_fe1960ff8ec592ca760a2b16fbc2784e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_fe1960ff8ec592ca760a2b16fbc2784e_::operator()(_QWORD *a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rsi
  unsigned __int64 i; // rbp
  __int64 v5; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 88LL))(*a1);
  v3 = 0LL;
  for ( i = result; v3 < i; ++v3 )
  {
    v6 = 0LL;
    v5 = *a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v5 + 96LL))(v5, v3, &v6) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return result;
}
