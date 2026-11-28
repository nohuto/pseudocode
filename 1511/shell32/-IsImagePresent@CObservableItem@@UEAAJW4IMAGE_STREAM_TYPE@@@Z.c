/*
 * XREFs of ?IsImagePresent@CObservableItem@@UEAAJW4IMAGE_STREAM_TYPE@@@Z @ 0x1803CFFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CObservableItem::IsImagePresent(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v6 = 0LL;
  v4 = 1;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v2 + 72LL))(
         v2,
         &IHID_ImageHelper,
         &GUID_8847f97c_4e08_4728_8419_60ae9c02f4f4,
         &v6) >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
  return v4;
}
