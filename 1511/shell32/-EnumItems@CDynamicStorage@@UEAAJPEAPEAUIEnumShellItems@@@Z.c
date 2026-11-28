/*
 * XREFs of ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z @ 0x1803C58F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CDynamicStorageEnum_CreateInstance @ 0x1803C67F8 (CDynamicStorageEnum_CreateInstance.c)
 */

__int64 __fastcall CDynamicStorage::EnumItems(CDynamicStorage *this, struct IEnumShellItems **a2)
{
  int Instance; // esi
  __int64 v5; // [rsp+20h] [rbp-28h]

  *a2 = 0LL;
  Instance = CDynamicStorageEnum_CreateInstance((char *)this - 8, a2, &GUID_70629033_e363_4a28_a567_0db78006e6d7);
  if ( Instance >= 0 )
  {
    Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IEnumShellItems **))v5)(
                 v5,
                 &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                 a2);
    (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
  }
  return (unsigned int)Instance;
}
