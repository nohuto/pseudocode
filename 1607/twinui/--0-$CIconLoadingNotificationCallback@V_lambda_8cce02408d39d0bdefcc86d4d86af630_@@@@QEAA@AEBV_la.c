/*
 * XREFs of ??0?$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@QEAA@AEBV_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@Z @ 0x180061F74
 * Callers:
 *     ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@YAJAEBV_lambda_8cce02408d39d0bdefcc86d4d86af630_@@AEBU_GUID@@PEAPEAX@Z @ 0x180062078 (--$CIconLoadingNotificationCallback_CreateInstance@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoaderNotifications@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180061DF8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoaderNotifications@@VNil@Detail.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>::CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderNotifications,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderNotifications,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>::`vftable';
  v4 = *a2;
  a1[2] = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 3);
  return a1;
}
