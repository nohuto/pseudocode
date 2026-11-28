/*
 * XREFs of ?_ClearChunkMap@CFilePlaceholder@@AEAAJXZ @ 0x1803E9EC8
 * Callers:
 *     sub_1803E7E04 @ 0x1803E7E04 (sub_1803E7E04.c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803E8900 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@W4PLACEHOLDER_STATES@@AEBU_GUID@@PEAPEAX@Z @ 0x1804970F0 (-CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMAT.c)
 */

__int64 __fastcall CFilePlaceholder::_ClearChunkMap(CFilePlaceholder *this)
{
  int v2; // ebx
  void **v4; // [rsp+28h] [rbp-20h]
  struct _GUID v5; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&v5.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v5);
  v2 = Windows::Internal::FilePlaceholderHelper::CreateFileChunkMap(
         *((Windows::Internal::FilePlaceholderHelper **)this + 14),
         (const unsigned __int16 *)this + 72,
         (const struct FILE_PLACEHOLDER_INFORMATION *)*((unsigned int *)this + 35),
         (enum PLACEHOLDER_STATES)&GUID_0095a475_f357_475c_a5b7_cb183e48a1be,
         &v5,
         v4);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v5.Data1 + 40LL))(*(_QWORD *)&v5.Data1, 1LL);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v2;
}
