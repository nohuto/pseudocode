/*
 * XREFs of Template_qd @ 0x1803EFBD4
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800306B0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qd(__int64 a1, __int64 a2, int a3)
{
  int v4; // [rsp+20h] [rbp-48h] BYREF
  int *v5; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+34h] [rbp-34h]
  int *v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+44h] [rbp-24h]
  int v11; // [rsp+80h] [rbp+18h] BYREF

  v11 = a3;
  v5 = &v11;
  v7 = 0;
  v4 = 2;
  v6 = 4;
  v8 = &v4;
  v10 = 0;
  v9 = 4;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &Explorer_PinnedListItemRemoved,
           2u,
           (PEVENT_DATA_DESCRIPTOR)&v5);
}
