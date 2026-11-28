/*
 * XREFs of ??$_ForEachConnection@V_lambda_36bd24054dae5ded593b3049be9e816e_@@@@YAXPEAUINetworkListManager@@V_lambda_36bd24054dae5ded593b3049be9e816e_@@@Z @ 0x1802BC06C
 * Callers:
 *     ?GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1802BC184 (-GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ForEachConnection<_lambda_36bd24054dae5ded593b3049be9e816e_>(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  int v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 i; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &v10) >= 0 )
  {
    v8 = 0;
    for ( i = 0LL; ; Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i) )
    {
      v4 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v4 + 64LL))(v4, 1LL, &i, &v8)
        || v8 != 1 )
      {
        break;
      }
      v5 = i;
      if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)i + 96LL))(i, v11) >= 0 )
      {
        v6 = v11[0] - *(_QWORD *)a2;
        if ( v11[0] == *(_QWORD *)a2 )
          v6 = v11[1] - *(_QWORD *)(a2 + 8);
        if ( !v6 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          **(_QWORD **)(a2 + 16) = v5;
          break;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
