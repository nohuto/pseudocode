/*
 * XREFs of ?CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@_KAEBU_GUID@@PEAPEAX@Z @ 0x1804990B4
 * Callers:
 *     sub_1803E80BC @ 0x1803E80BC (sub_1803E80BC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x18049892C (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AE.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderRemoteStream(
        Windows::Internal::FilePlaceholderHelper *this,
        struct IFilePlaceholderStreamResolver *a2,
        struct IFilePlaceholderCallback *a3,
        __int64 a4,
        const struct _GUID *a5)
{
  const struct _GUID *v5; // rsi
  int v6; // ebx
  struct IFilePlaceholderStreamResolver *v8; // [rsp+20h] [rbp-38h] BYREF
  Windows::Internal::FilePlaceholderHelper *v9; // [rsp+28h] [rbp-30h] BYREF
  CFilePlaceholderRemoteStream *v10; // [rsp+30h] [rbp-28h] BYREF
  struct IFilePlaceholderCallback *v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v5 = a5;
  v9 = this;
  v8 = a2;
  v10 = 0LL;
  *(_QWORD *)&a5->Data1 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderRemoteStream,CFilePlaceholderRemoteStream,IFilePlaceholderStreamResolver * &,IFilePlaceholderCallback * &,unsigned __int64 &>(
         &v10,
         (__int64 *)&v9,
         (__int64 *)&v8,
         (__int64 *)&v11);
  if ( v6 >= 0 )
    v6 = (**(__int64 (__fastcall ***)(CFilePlaceholderRemoteStream *, GUID *, const struct _GUID *))v10)(
           v10,
           &GUID_0000000c_0000_0000_c000_000000000046,
           v5);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v6;
}
