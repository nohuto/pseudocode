/*
 * XREFs of SetUsnSourceInfoOnStream @ 0x18057BB5C
 * Callers:
 *     ?_CreateEmptyFileStream@CExtrinsicPropertyStore@@AEAAJPEBGPEAPEAUIStream@@@Z @ 0x1803E5B58 (-_CreateEmptyFileStream@CExtrinsicPropertyStore@@AEAAJPEBGPEAPEAUIStream@@@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180458750 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SetUsnSourceInfo @ 0x18057BB00 (SetUsnSourceInfo.c)
 */

__int64 __fastcall SetUsnSourceInfoOnStream(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *), int a2)
{
  int v2; // esi
  __int64 v5; // rdi
  void *v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
    if ( (**a1)(a1, &GUID_bfb02fed_4c71_40e1_b4f3_ce99c2ff0542, &v9) >= 0 )
    {
      v8 = 0LL;
      v5 = v9;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      v2 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
             v5,
             &GUID_5e0ebc87_bece_4f2a_8d36_3673758f6c55,
             &v8);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v8 + 24LL))(v8, &v7);
        if ( v2 >= 0 )
        {
          v2 = SetUsnSourceInfo(v7, a2);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  }
  return (unsigned int)v2;
}
