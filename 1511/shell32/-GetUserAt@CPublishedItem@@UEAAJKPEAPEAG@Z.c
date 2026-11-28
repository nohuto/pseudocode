/*
 * XREFs of ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z @ 0x18047EA80
 * Callers:
 *     ?RemoveUser@CPublishedItem@@UEAAJPEBG@Z @ 0x18047FE50 (-RemoveUser@CPublishedItem@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     INamedPropertyStore_GetString @ 0x1800D4DBC (INamedPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedItem::GetUserAt(HDPA *this, unsigned int a2, unsigned __int16 **a3)
{
  int String; // esi
  PVOID Ptr; // rax
  BOOL v7[2]; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  String = -2147467259;
  Ptr = g_pfn_DPA_GetPtr(this[11], a2);
  if ( Ptr )
  {
    String = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)Ptr + 24LL))(
               Ptr,
               0LL,
               0LL,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               v7);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetString(*(__int64 *)v7, (__int64)L"s", a3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
    }
  }
  return (unsigned int)String;
}
