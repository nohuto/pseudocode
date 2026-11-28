/*
 * XREFs of ??$_ForEachApplicationByAppID@V_lambda_35ed9dccb96bd88aee62e7100cc96362_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_35ed9dccb96bd88aee62e7100cc96362_@@@Z @ 0x1805912C8
 * Callers:
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180591A50 (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x180590184 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID<_lambda_35ed9dccb96bd88aee62e7100cc96362_>(
        struct IUnknown *this,
        _QWORD *a2)
{
  struct IObjectArray **v4; // r8
  int AllApplicationsByAppID; // ebx
  bool v6; // si
  unsigned int v7; // edi
  CEnumerableObjectCollection *v8; // rbx
  __int64 v10[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+30h] BYREF
  CEnumerableObjectCollection *v12; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(this, (struct IObjectArray **)&v12, v4);
  if ( AllApplicationsByAppID >= 0 )
  {
    v6 = 1;
    v7 = 0;
    for ( AllApplicationsByAppID = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v12 + 24LL))(
                                     v12,
                                     &v11); AllApplicationsByAppID >= 0; ++v7 )
    {
      if ( !v6 || v7 >= v11 )
        break;
      v10[0] = 0LL;
      v8 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
      AllApplicationsByAppID = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                                 v8,
                                 v7,
                                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                                 v10);
      if ( AllApplicationsByAppID >= 0 )
      {
        AllApplicationsByAppID = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10[0] + 168LL))(v10[0], *a2);
        if ( AllApplicationsByAppID >= 0 )
          v6 = *(_DWORD *)*a2 == 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  return (unsigned int)AllApplicationsByAppID;
}
