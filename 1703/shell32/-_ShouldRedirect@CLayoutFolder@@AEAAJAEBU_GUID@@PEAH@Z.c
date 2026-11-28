/*
 * XREFs of ?_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z @ 0x18029D530
 * Callers:
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029AF6C (-GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18029C67C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::_ShouldRedirect(CLayoutFolder *this, const struct _GUID *a2, int *a3)
{
  __int64 result; // rax
  int v7; // r9d
  __int64 v8; // rdx

  result = CLayoutFolder::_EnsureOwnProperties(this);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    if ( *((_BYTE *)this + 728) )
    {
      v8 = *((_QWORD *)this + 85) - *(_QWORD *)&a2->Data1;
      if ( !v8 )
        v8 = *((_QWORD *)this + 86) - *(_QWORD *)a2->Data4;
      LOBYTE(v7) = v8 == 0;
      v7 ^= 1u;
    }
    *a3 = v7;
  }
  return result;
}
