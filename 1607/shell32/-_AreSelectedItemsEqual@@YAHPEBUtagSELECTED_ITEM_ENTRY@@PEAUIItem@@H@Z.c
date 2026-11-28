/*
 * XREFs of ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z @ 0x180446708
 * Callers:
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x180444010 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x180447598 (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x18029CEB8 (SHIsSameObject.c)
 */

__int64 __fastcall _AreSelectedItemsEqual(const struct tagSELECTED_ITEM_ENTRY *a1, struct IItem *a2, int a3)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)a1 + 3) || a3 )
  {
    if ( (*(int (__fastcall **)(_QWORD, struct IItem *, int *))(**(_QWORD **)a1 + 48LL))(*(_QWORD *)a1, a2, &v5) >= 0
      && !v5 )
    {
      return 1;
    }
  }
  else
  {
    return (unsigned int)SHIsSameObject(
                           *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1,
                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2);
  }
  return v3;
}
