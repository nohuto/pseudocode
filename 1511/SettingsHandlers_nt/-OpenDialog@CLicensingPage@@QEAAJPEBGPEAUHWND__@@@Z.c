/*
 * XREFs of ?OpenDialog@CLicensingPage@@QEAAJPEBGPEAUHWND__@@@Z @ 0x1800432E8
 * Callers:
 *     ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAUHWND__@@@Z @ 0x1800400E0 (-OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18003ACC8 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x180040318 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x180042C68 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x180042D54 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18004435C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18025C3E4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall CLicensingPage::OpenDialog(CLicensingPage *this, unsigned __int16 *a2, HWND a3)
{
  int v4; // eax
  unsigned __int16 *v5; // rbx
  int v6; // edi
  struct _SHELLEXECUTEINFOW *v7; // rdx
  _QWORD v9[2]; // [rsp+28h] [rbp-29h] BYREF
  int v10; // [rsp+38h] [rbp-19h] BYREF
  int v11; // [rsp+3Ch] [rbp-15h] BYREF
  HWND v12; // [rsp+40h] [rbp-11h]
  const wchar_t *v13; // [rsp+48h] [rbp-9h]
  unsigned __int16 *v14; // [rsp+50h] [rbp-1h]
  __int64 v15; // [rsp+58h] [rbp+7h]
  int v16; // [rsp+68h] [rbp+17h]
  unsigned __int16 *v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = 0LL;
  v4 = CMiscHelpersT<CEmptyType>::AppendToSystemPath(a2, &v17);
  v5 = v17;
  v6 = v4;
  if ( v4 < 0 )
    goto LABEL_3;
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v9);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormat(
    (__int64)v9,
    (size_t *)L"/ParentWindowHandle 0x%x",
    (unsigned int)a3);
  memset_0(&v11, 0, 0x6CuLL);
  v10 = 112;
  v13 = L"Open";
  v15 = v9[0];
  v14 = v5;
  v11 = 64;
  v16 = 1;
  v12 = a3;
  v6 = SystemSettings::DataModel::ShellExecuteExWait((SystemSettings::DataModel *)&v10, v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v9);
  if ( v6 < 0 )
LABEL_3:
    CProviderUtils::LogError(v6, 0x1C33u);
  if ( v5 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release((__int64)v5);
  return (unsigned int)v6;
}
