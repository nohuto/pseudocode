/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x1800DB394
 * Callers:
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_32acf522f59776677176edd67aff1d37_@@@@UEAAPEAXI@Z @ 0x1800DB280 (--_G-$CMultitaskingViewTaskCallback@V_lambda_32acf522f59776677176edd67aff1d37_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CMultitaskingViewTaskCallback@V_lambda_efc74ebe534aaf6b7baeb6baf0f09f82_@@@@UEAAPEAXI@Z @ 0x1802E6B70 (--_E-$CMultitaskingViewTaskCallback@V_lambda_efc74ebe534aaf6b7baeb6baf0f09f82_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CMultitaskingViewTaskCallback@V_lambda_d1f65fc19db0da3575ef250fdbb6a5aa_@@@@UEAAPEAXI@Z @ 0x1802E7090 (--_E-$CMultitaskingViewTaskCallback@V_lambda_d1f65fc19db0da3575ef250fdbb6a5aa_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CMultitaskingViewTaskCallback@V_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_@@@@UEAAPEAXI@Z @ 0x1802E7820 (--_E-$CMultitaskingViewTaskCallback@V_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CMultitaskingViewTaskCallback@V_lambda_43df40ce1cd126620c0db0eea95de174_@@@@UEAAPEAXI@Z @ 0x1803ECC40 (--_E-$CMultitaskingViewTaskCallback@V_lambda_43df40ce1cd126620c0db0eea95de174_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z @ 0x1803ECC70 (--_G-$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback> *this)
{
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
}
