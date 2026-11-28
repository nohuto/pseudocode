/*
 * XREFs of AppContainerDeriveSidFromMoniker @ 0x1800201C0
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180004934 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180020210 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800228AC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

int __fastcall AppContainerDeriveSidFromMoniker(unsigned __int16 *a1, void **a2)
{
  int v3; // eax
  int v4; // ebx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 || !a1 )
    return -2147024809;
  v3 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v6);
  v4 = v3;
  if ( v3 >= 0 )
    return PackageSid::FamilyMonikerStringToSid((const struct Common::COMMON_STRING *)v6, a2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xAA,
    (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
