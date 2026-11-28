/*
 * XREFs of sub_1803CD584 @ 0x1803CD584
 * Callers:
 *     ?Dispatch@?$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@UEAAXXZ @ 0x1803CE6D0 (-Dispatch@-$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803CD584(__int64 *a1)
{
  __int64 v1; // rax
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v3; // rdi
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = *a1;
  v7 = 0LL;
  v2 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v1 + 40);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  if ( (**v2)(v2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v7) >= 0 )
  {
    v3 = v7;
    v6 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"System_LiveItemCount", 0x15u, 0x14u);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 64LL))(v3, v6);
  }
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
}
