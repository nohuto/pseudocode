/*
 * XREFs of sub_1802F3078 @ 0x1802F3078
 * Callers:
 *     sub_1802F3270 @ 0x1802F3270 (sub_1802F3270.c)
 * Callees:
 *     sub_1802EA2D0 @ 0x1802EA2D0 (sub_1802EA2D0.c)
 */

int __fastcall sub_1802F3078(__int64 a1, void *a2, DWORD a3)
{
  HANDLE v4; // rax
  void *v5; // rbx
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+58h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
  v5 = v4;
  if ( v4 )
  {
    if ( *pppidl )
      sub_1802EA2D0(*(_QWORD *)(a1 + 40), plEvent, *pppidl);
    LODWORD(v4) = SHChangeNotification_Unlock(v5);
  }
  return (int)v4;
}
