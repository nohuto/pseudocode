/*
 * XREFs of sub_1C0017B50 @ 0x1C0017B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 */

__int64 __fastcall sub_1C0017B50(_DWORD **a1, _IRP *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d

  v2 = -1;
  v3 = *a1[8];
  if ( v3 == 1329874504 )
    return (unsigned int)sub_1C0018360(a1, a2);
  if ( v3 == 1329877074 )
    return (unsigned int)sub_1C0017B90((PDEVICE_OBJECT)a1, a2);
  return v2;
}
