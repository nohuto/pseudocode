/*
 * XREFs of ?SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D1FB0
 * Callers:
 *     _lambda_bc7fdeccadd18968c4f0564e9755a9be_::operator() @ 0x1800CECA0 (_lambda_bc7fdeccadd18968c4f0564e9755a9be_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C24C0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Z @ 0x1800CB460 (--$WrapWithTask@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_95a38860529559509a84da1a8c097cac_::__lambda_95a38860529559509a84da1a8c097cac_ @ 0x1800CDEDC (_lambda_95a38860529559509a84da1a8c097cac_--__lambda_95a38860529559509a84da1a8c097cac_.c)
 *     ??A?$map@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@1@$$QEAH@Z @ 0x1800CE3FC (--A-$map@HV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$alloc.c)
 *     _lambda_95a38860529559509a84da1a8c097cac_::operator() @ 0x1800CEBA4 (_lambda_95a38860529559509a84da1a8c097cac_--operator().c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall SystemSettings::DataModel::DisplayColorProfileBase::SetValueAsync(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // eax
  __int64 v5; // rax
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  int v8; // ebx
  __int64 *v9; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-C8h] BYREF
  SystemSettings::DataModel::DisplayColorProfileBase *v11; // [rsp+58h] [rbp-B0h] BYREF
  SystemSettings::DataModel::DisplayColorProfileBase *v12; // [rsp+60h] [rbp-A8h]
  _BYTE v13[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v14[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v15[2]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v16[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v17[32]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v19[4]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v10[1] = -2LL;
  LODWORD(v9) = (*(__int64 (__fastcall **)(SystemSettings::DataModel::DisplayColorProfileBase *))(*(_QWORD *)this + 264LL))(this);
  v2 = std::map<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>::operator[](
         (__int64)this + 248,
         (__int64)&v9);
  std::wstring::wstring((__int64)v19, *v2 + 8 * (*((int *)this + 66) + 8LL * *((int *)this + 66) + 4));
  v3 = **((_QWORD **)this + 29);
  v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::DisplayColorProfileBase *))(*(_QWORD *)this + 264LL))(this);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v3 + 240))(*((_QWORD *)this + 29), v4);
  std::wstring::wstring((__int64)v18, v5);
  v10[0] = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
  v11 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v12 = this;
  std::wstring::wstring((__int64)v13, (__int64)v19);
  std::wstring::wstring((__int64)v14, (__int64)v18);
  if ( *((_BYTE *)this + 306) )
  {
    lambda_95a38860529559509a84da1a8c097cac_::operator()((__int64)&v11);
  }
  else
  {
    v9 = v15;
    v15[0] = (__int64)v11;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
    v15[1] = (__int64)v12;
    std::wstring::wstring((__int64)v16, (__int64)v13);
    std::wstring::wstring((__int64)v17, (__int64)v14);
    v6 = *((_DWORD *)this + 60);
    v7 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_d9c19f0f537a0696ab8de1d57391187a_>(&v9, v15);
    v8 = Windows::Internal::ComTaskPool::RunTask(0, 0x102u, v6, 0, *v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x173,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
        (const char *)(unsigned int)v8);
    lambda_95a38860529559509a84da1a8c097cac_::__lambda_95a38860529559509a84da1a8c097cac_(v15);
  }
  lambda_95a38860529559509a84da1a8c097cac_::__lambda_95a38860529559509a84da1a8c097cac_((__int64 *)&v11);
  v10[0] = 0LL;
  (*(void (__fastcall **)(SystemSettings::DataModel::DisplayColorProfileBase *))(*(_QWORD *)this + 16LL))(this);
  std::wstring::_Tidy(v18, 1, 0LL);
  std::wstring::_Tidy(v19, 1, 0LL);
}
