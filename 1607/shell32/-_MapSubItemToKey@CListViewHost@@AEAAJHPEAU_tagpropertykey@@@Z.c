/*
 * XREFs of ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x180022300
 * Callers:
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800220D0 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180443E50 (-BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z @ 0x180444C60 (-GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z.c)
 * Callees:
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x180022428 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_MapSubItemToKey(CListViewHost *this, unsigned int a2, struct _tagpropertykey *a3)
{
  __int64 result; // rax
  unsigned int v7; // esi
  int v8; // [rsp+30h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 38) + 232LL))(*((_QWORD *)this + 38), &v8);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    if ( v8 != 4 )
    {
      v7 = 1;
      a2 = CListViewHost::_ColumnIndexToOrder(this, a2);
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 46) + 208LL))(
             *((_QWORD *)this + 46),
             v7,
             a2,
             a3);
  }
  return result;
}
