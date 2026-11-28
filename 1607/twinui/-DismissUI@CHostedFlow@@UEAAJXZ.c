/*
 * XREFs of ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x18027E860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$SetHandler@V_lambda_2b54c32d369f77161af62eef30da25f4_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_2b54c32d369f77161af62eef30da25f4_@@@Z @ 0x18027E25C (--$SetHandler@V_lambda_2b54c32d369f77161af62eef30da25f4_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18027F7A4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

__int64 __fastcall CHostedFlow::DismissUI(CHostedFlow *this)
{
  int v1; // ebx
  DirectUI::SimpleTimer *v2; // rdi
  int v4; // xmm6_4
  int v5; // eax
  int v6; // xmm1_4
  int v8; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v9[5]; // [rsp+24h] [rbp-3Ch] BYREF
  void (__fastcall *v10)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-28h]
  DirectUI::SimpleTimer *v11; // [rsp+40h] [rbp-20h]
  void *v12; // [rsp+70h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (CHostedFlow *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
  {
    v12 = (char *)this - 40;
    DirectUI::SimpleTimer::SetHandler<_lambda_2b54c32d369f77161af62eef30da25f4_>((__int64)v2, &v12);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v1 = AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 48), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v12);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v12 + 280LL))(v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL);
      if ( v1 >= 0 )
      {
        v4 = *((_DWORD *)v2 + 4);
        DirectUI::SimpleTimer::Stop(v2);
        v8 = 40;
        memset_0(v9, 0, 0x24uLL);
        v5 = *((_DWORD *)v2 + 5);
        v6 = *((_DWORD *)v2 + 4);
        v9[4] = -1;
        v9[3] = v5;
        v10 = DirectUI::SimpleTimer::s_ActionCallback;
        v9[0] = v4;
        v9[1] = 0;
        v9[2] = v6;
        v11 = v2;
        *(_QWORD *)v2 = CreateAction(&v8);
      }
    }
  }
  return (unsigned int)v1;
}
