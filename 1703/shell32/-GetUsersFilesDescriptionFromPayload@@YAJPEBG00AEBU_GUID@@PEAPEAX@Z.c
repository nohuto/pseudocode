/*
 * XREFs of ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x18031DA8C
 * Callers:
 *     ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18031B9A4 (-FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18031C4FC (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18031D924 (-GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18031D1C0 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18031D76C (-GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetUsersFilesDescriptionFromPayload(
        unsigned __int16 *a1,
        LPCWCH a2,
        unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ObjectCollectionFromMessagePayload; // ebx
  struct IObjectCollection *v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(&GUID_NULL, a1, a3, &v10);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    ObjectCollectionFromMessagePayload = GetUsersFilesDescription(a1, a2, v10, a4, a5);
    ((void (__fastcall *)(struct IObjectCollection *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)ObjectCollectionFromMessagePayload;
}
