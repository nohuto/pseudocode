/*
 * XREFs of _lambda_fa2521093e8eac46bc0f79170b0de5f0_::operator() @ 0x1802673D4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fa2521093e8eac46bc0f79170b0de5f0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180267630 (-Run@-$CTaskWrapper@V_lambda_fa2521093e8eac46bc0f79170b0de5f0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_fa2521093e8eac46bc0f79170b0de5f0_::operator()(unsigned int *a1)
{
  __int64 result; // rax
  unsigned int i; // esi
  __int64 v4; // rdi
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1, &v5);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v6 = 0LL;
      v4 = *(_QWORD *)a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_7adc3cb7_307a_4f32_b2c6_c007ee409fd0,
             &v6) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a1[2]);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  return result;
}
