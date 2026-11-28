/*
 * XREFs of CheckForWABWindows @ 0x1804D0F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CheckForWABWindows(HWND a1, HWND *a2)
{
  unsigned int v2; // ebx
  HWND Window; // rax
  HWND Ancestor; // rbp
  HWND v7; // rax
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 != *a2 )
  {
    Window = GetWindow(a1, 4u);
    Ancestor = GetAncestor(Window, 2u);
    while ( Ancestor != *a2
         || (int)QueryWindowService(a1, &IID_IWABAccountsSettings, &GUID_d20b9b1a_d98a_4614_b864_569ab45cb262, &v10) < 0 )
    {
      v7 = GetWindow(Ancestor, 4u);
      Ancestor = GetAncestor(v7, 2u);
      if ( !Ancestor )
        return 1;
    }
    v9 = v10;
    a2[1] = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v2;
}
