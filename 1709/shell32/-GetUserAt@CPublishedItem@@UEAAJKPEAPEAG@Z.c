/*
 * XREFs of ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z @ 0x180404C80
 * Callers:
 *     ?RemoveUser@CPublishedItem@@UEAAJPEBG@Z @ 0x1804065E0 (-RemoveUser@CPublishedItem@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     INamedPropertyStore_GetString @ 0x18008BF48 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItem::GetUserAt(HDPA *this, unsigned int a2, unsigned __int16 **a3)
{
  int String; // ebx
  PVOID Ptr; // rax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  String = -2147467259;
  Ptr = g_pfn_DPA_GetPtr(this[11], a2);
  if ( Ptr )
  {
    String = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)Ptr + 24LL))(
               Ptr,
               0LL,
               0LL,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v7);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetString(v7, (__int64)L"s", a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)String;
}
