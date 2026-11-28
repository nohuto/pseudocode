/*
 * XREFs of ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z @ 0x180151760
 * Callers:
 *     <none>
 * Callees:
 *     CDynamicStorageEnum_CreateInstance @ 0x18015149C (CDynamicStorageEnum_CreateInstance.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDynamicStorage::EnumItems(CDynamicStorage *this, struct IEnumShellItems **a2)
{
  int v3; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = CDynamicStorageEnum_CreateInstance(
         (__int64)this - 8,
         (__int64)a2,
         &GUID_70629033_e363_4a28_a567_0db78006e6d7,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IEnumShellItems **))v5)(
           v5,
           &GUID_70629033_e363_4a28_a567_0db78006e6d7,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
