/*
 * XREFs of ?Release@CRegTreeItemBase@@UEAAKXZ @ 0x1802D26A0
 * Callers:
 *     CThemesRegTreeItem_CreateInstance @ 0x1802D2950 (CThemesRegTreeItem_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegTreeItemBase::Release(CRegTreeItemBase *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  result = *((unsigned int *)this + 2);
  if ( v1 )
  {
    (*(void (__fastcall **)(CRegTreeItemBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
