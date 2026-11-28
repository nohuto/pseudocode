/*
 * XREFs of _lambda_f90c517d0af8c753aaed78e7c56f50cd_::operator() @ 0x1804F6C58
 * Callers:
 *     ??$_Find_if@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@V_lambda_f90c517d0af8c753aaed78e7c56f50cd_@@@std@@YA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@0@V10@0V_lambda_f90c517d0af8c753aaed78e7c56f50cd_@@@Z @ 0x1804F50FC (--$_Find_if@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@_ea_1804F50FC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_f90c517d0af8c753aaed78e7c56f50cd_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // si
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  v7 = v4;
  v5 = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL))(
           *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
           *a1) != 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v5;
}
