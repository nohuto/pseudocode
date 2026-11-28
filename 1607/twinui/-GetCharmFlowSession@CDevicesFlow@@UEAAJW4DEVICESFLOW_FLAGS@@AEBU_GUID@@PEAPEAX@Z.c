/*
 * XREFs of ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DD250
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x1804DDE90 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIProjectCharmSession@@@Z @ 0x1804DBA50 (--$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEA.c)
 */

__int64 __fastcall CDevicesFlow::GetCharmFlowSession(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v6; // rbx
  __int64 result; // rax

  *a4 = 0LL;
  if ( a2 <= 0 )
    return 2147549183LL;
  if ( a2 <= 2 )
    return 2147500033LL;
  if ( a2 != 8 )
    return 2147549183LL;
  v6 = (_QWORD *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 104) )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v6)(*v6, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
  result = Microsoft::WRL::Details::MakeAndInitialize<ProjectCharmSession,IProjectCharmSession>(v6);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v6)(*v6, a3, a4);
  return result;
}
