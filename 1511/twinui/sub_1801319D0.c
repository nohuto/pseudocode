/*
 * XREFs of sub_1801319D0 @ 0x1801319D0
 * Callers:
 *     sub_180004508 @ 0x180004508 (sub_180004508.c)
 *     sub_1800191C0 @ 0x1800191C0 (sub_1800191C0.c)
 *     sub_18001B338 @ 0x18001B338 (sub_18001B338.c)
 *     sub_18001C628 @ 0x18001C628 (sub_18001C628.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     sub_1803EDCDC @ 0x1803EDCDC (sub_1803EDCDC.c)
 *     sub_1803FC214 @ 0x1803FC214 (sub_1803FC214.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1801319D0(_DWORD *CallbackContext)
{
  NTSTATUS v1; // eax
  signed __int32 v2; // eax
  signed int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+40h] [rbp+8h] BYREF

  *CallbackContext = 0;
  v1 = RtlQueryWnfStateData(
         &ChangeStamp,
         (WNF_STATE_NAME)0xF850339A3BC0875LL,
         (PWNF_USER_CALLBACK)sub_1801285C0,
         CallbackContext,
         0LL);
  v2 = RtlNtStatusToDosError(v1);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 45, (int)"Shell\\twinui\\TabletModeController\\idl\\TabletModeHelpers.h", v3);
  return (unsigned int)v3;
}
