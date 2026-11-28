/*
 * XREFs of ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z @ 0x1800C8370
 * Callers:
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x180103D50 (-_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x1803ADDC0 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemGroupCount(CListViewHost *this, int a2, int *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // r9
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = -2147467259;
  if ( (*((_DWORD *)this + 208) & 0x800) != 0 )
  {
    v6 = *((_QWORD *)this + 133);
    if ( v6 )
    {
      return (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 64LL))(*((_QWORD *)this + 133));
    }
    else if ( (int)CListViewHost::GetItemGroup(this, a2, 0, &v7) >= 0 )
    {
      v4 = 0;
      *a3 = 1;
    }
  }
  return v4;
}
