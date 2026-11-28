/*
 * XREFs of ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x1802066D8
 * Callers:
 *     ?SetCategory@CBaseCategorizer@@UEAAJPEAUICategorizableItem@@AEBU_tagpropertykey@@PEAUIShellFolder2@@W4SETCAT_FLAGS@@@Z @ 0x180209EF0 (-SetCategory@CBaseCategorizer@@UEAAJPEAUICategorizableItem@@AEBU_tagpropertykey@@PEAUIShellFolde.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180043294 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800434AC (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180043630 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CBaseCategorizer::AddCategory(CBaseCategorizer *this, int a2)
{
  bool v2; // zf
  int Value; // ebx
  int *Src; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v7; // [rsp+30h] [rbp-38h]
  unsigned __int8 v8[8]; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 10) == 0LL;
  *(_DWORD *)v8 = a2;
  Value = -2147024882;
  if ( !v2 || CByteHashTable::Create((CBaseCategorizer *)((char *)this + 64), 0x43u, 4, 4u, 4u, 0LL) >= 0 )
  {
    Value = CByteHashTable::_GetValue((CBaseCategorizer *)((char *)this + 64), v8, 4u, 0LL, Src, 0LL, 0);
    if ( Value < 0 )
    {
      Value = CByteHashTable::_AddUpdateItem((CBaseCategorizer *)((char *)this + 64), 1, v8, (int *)4, v8, 4u, v7, 0);
      if ( Value >= 0 )
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
    }
  }
  return (unsigned int)Value;
}
