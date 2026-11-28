/*
 * XREFs of ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x1803B57E0
 * Callers:
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x1803B11D0 (-CollapseAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ @ 0x1803B1590 (-ExpandAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x1803B2770 (-InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ExpandOrCollapseGroup(CListViewHost *this, unsigned int a2, int a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v10[10]; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+5Ch] [rbp-A4h]
  int v12; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v13[39]; // [rsp+D4h] [rbp-2Ch] BYREF

  memset_0(v10, 0, 0x94uLL);
  v6 = *((_QWORD *)this + 108);
  v9 = 152;
  v10[0] = 4;
  v10[9] = 9;
  v7 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v6 + 792LL))(v6, 1LL, a2, &v9) >= 0
    && (v11 & 8) != 0
    && (a3 != 0) == (v11 & 1) )
  {
    memset_0(v13, 0, 0x94uLL);
    v8 = *((_QWORD *)this + 108);
    v12 = 152;
    v13[0] = 4;
    LOBYTE(v7) = a3 == 0;
    v13[9] = 1;
    v13[10] = v7;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v8 + 800LL))(v8, 1LL, a2, &v12);
  }
}
