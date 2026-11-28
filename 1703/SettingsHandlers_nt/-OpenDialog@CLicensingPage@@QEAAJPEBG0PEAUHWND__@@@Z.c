/*
 * XREFs of ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180092DFC
 * Callers:
 *     ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008A230 (-Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x1800863E0 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180088340 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x180092998 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x180092A80 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180094044 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180268BD0 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18026B590 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLicensingPage::OpenDialog(
        CLicensingPage *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  int v5; // ebx
  const WCHAR *v7; // [rsp+28h] [rbp-39h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW v9; // [rsp+48h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v8[2] = -2LL;
  v7 = 0LL;
  v5 = CMiscHelpersT<CEmptyType>::AppendToSystemPath((__int64)this, (unsigned __int16 **)&v7);
  if ( v5 < 0 )
    goto LABEL_6;
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v8);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormat(
    (__int64)v8,
    (size_t *)L"/ParentWindowHandle 0x%x %s",
    (unsigned int)a4,
    &pszDefault);
  memset_0(&v9.fMask, 0, 0x6CuLL);
  v9.cbSize = 112;
  v9.lpVerb = (LPCWSTR)L"Open";
  v9.lpFile = v7;
  v9.lpParameters = (LPCWSTR)v8[0];
  v9.fMask = 64;
  v9.nShow = 1;
  v9.hwnd = a4;
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(&v9) >= 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"internal\\Shell\\inc\\SettingAdminFlowUtilitiesThreshold.h",
      (const char *)0x80004005LL);
  }
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v8);
  if ( v5 < 0 )
LABEL_6:
    CProviderUtils::LogError(v5, 0x1C33u);
  SH<unsigned short *,SH_SSTRING>::Reset(&v7);
  return (unsigned int)v5;
}
