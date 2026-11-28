/*
 * XREFs of ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18007FC0C
 * Callers:
 *     ?Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180076EC0 (-Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180077070 (-Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180077220 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x180072188 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180078338 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x18007F470 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x18007F59C (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F834 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180080D24 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802C96FC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLicensingPage::OpenDialog(
        CLicensingPage *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  int v6; // ebx
  const WCHAR *v8; // [rsp+28h] [rbp-39h] BYREF
  void *v9[3]; // [rsp+30h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW v10; // [rsp+48h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v9[2] = (void *)-2LL;
  v8 = 0LL;
  v6 = CMiscHelpersT<CEmptyType>::AppendToSystemPath(a2, (unsigned __int16 **)&v8);
  if ( v6 < 0 )
    goto LABEL_6;
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v9);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormat(
    (__int64)v9,
    (size_t *)L"/ParentWindowHandle 0x%x %s",
    (unsigned int)a4,
    a3);
  memset_0(&v10.fMask, 0, 0x6CuLL);
  v10.cbSize = 112;
  v10.lpVerb = (LPCWSTR)L"Open";
  v10.lpFile = v8;
  v10.lpParameters = (LPCWSTR)v9[0];
  v10.fMask = 64;
  v10.nShow = 1;
  v10.hwnd = a4;
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(&v10) >= 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (__int64)"Shell\\SystemSettingsThreshold\\handlers\\internal\\common\\SettingAdminFlowUtilitiesThreshold.h",
      (const char *)0x80004005LL);
  }
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v9);
  if ( v6 < 0 )
LABEL_6:
    CProviderUtils::LogError(v6, 0x1C33u);
  SH<unsigned short *,SH_SSTRING>::Reset(&v8);
  return (unsigned int)v6;
}
