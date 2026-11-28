/*
 * XREFs of ?MapColumnToSCIDFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_tagpropertykey@@@Z @ 0x18036DFEC
 * Callers:
 *     ?MapColumnToSCID@CPublishedItemsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18036DFA0 (-MapColumnToSCID@CPublishedItemsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CFSFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18043C9A0 (-MapColumnToSCID@CFSFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapColumnToSCIDFromPropertyDescriptionList(
        struct IPropertyDescriptionList *a1,
        __int64 a2,
        struct _tagpropertykey *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, __int64, GUID *, __int64 *))a1->lpVtbl->GetAt)(
         a1,
         a2,
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v6 + 24LL))(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
