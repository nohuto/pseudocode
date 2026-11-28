/*
 * XREFs of ?Initialize@CActivatedEventArgsBase@@UEAAJPEAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@PEAUISplashScreen@456@@Z @ 0x180572730
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180007FE4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C45E0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CActivatedEventArgsBase::Initialize(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v6; // ebx

  if ( *(_BYTE *)(a1 + 64) )
  {
    v6 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  else
  {
    *(_DWORD *)(a1 + 52) = a3;
    if ( a4
      && (v6 = CMarshaledInterface::Marshal(a1 + 56, (__int64)&GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, a4, 2), v6 < 0)
      || (v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 - 8) + 80LL))(a1 - 8, a2, a1 + 48),
          v6 < 0) )
    {
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)(a1 + 56));
    }
    else
    {
      *(_BYTE *)(a1 + 64) = 1;
    }
  }
  return (unsigned int)v6;
}
