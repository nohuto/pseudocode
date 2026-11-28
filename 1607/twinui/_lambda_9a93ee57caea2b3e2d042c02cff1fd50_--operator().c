/*
 * XREFs of _lambda_9a93ee57caea2b3e2d042c02cff1fd50_::operator() @ 0x180380FF0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_9a93ee57caea2b3e2d042c02cff1fd50_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180381CF0 (-Run@-$CTaskWrapper@V_lambda_9a93ee57caea2b3e2d042c02cff1fd50_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9a93ee57caea2b3e2d042c02cff1fd50_::operator()(_BYTE *a1)
{
  __int64 result; // rax
  unsigned int i; // edi
  __int64 v4; // rbx
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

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
             &GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07,
             &v6) >= 0 )
        (*(void (__fastcall **)(__int64, bool))(*(_QWORD *)v6 + 24LL))(v6, a1[8] != 0);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  return result;
}
