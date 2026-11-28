/*
 * XREFs of _lambda_fc76ffd9c90ea4f1e921e80b107581f7_::operator() @ 0x18023BDD8
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@AEAV_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@@YAJPEAU?$IIterator@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@Z @ 0x1802394C0 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedService_ea_1802394C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_fc76ffd9c90ea4f1e921e80b107581f7_::operator()(_QWORD *a1, __int64 a2)
{
  int v4; // edi
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)*a1 + 128LL))(
         *a1,
         a2,
         *((unsigned int *)a1 + 2),
         a1[3],
         a1[2],
         &v6);
  if ( v4 >= 0 && v6 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 80LL) + 104LL))(*(_QWORD *)(*a1 + 80LL), v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
