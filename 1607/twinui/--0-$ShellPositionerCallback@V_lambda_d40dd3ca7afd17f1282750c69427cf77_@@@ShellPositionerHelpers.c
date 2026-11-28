/*
 * XREFs of ??0?$ShellPositionerCallback@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@QEAA@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Z @ 0x18029A5E0
 * Callers:
 *     ??$Make@V?$ShellPositionerCallback@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ShellPositionerCallback@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@@12@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Z @ 0x180299CB4 (--$Make@V-$ShellPositionerCallback@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerH.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1801303BC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23.c)
 */

_QWORD *__fastcall ShellPositionerHelpers::ShellPositionerCallback<_lambda_d40dd3ca7afd17f1282750c69427cf77_>::ShellPositionerCallback<_lambda_d40dd3ca7afd17f1282750c69427cf77_>(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &ShellPositionerHelpers::ShellPositionerCallback<_lambda_d40dd3ca7afd17f1282750c69427cf77_>::`vftable'{for `IShellPositionerCallback'};
  a1[1] = &ShellPositionerHelpers::ShellPositionerCallback<_lambda_3693c522b0188ccd749f5b333e85bec3_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  a1[5] = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 5);
  a1[6] = a2[1];
  return a1;
}
