/*
 * XREFs of ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x180525824
 * Callers:
 *     ?SetCategory@CBaseCategorizer@@UEAAJPEAUICategorizableItem@@AEBU_tagpropertykey@@PEAUIShellFolder2@@W4SETCAT_FLAGS@@@Z @ 0x180525F90 (-SetCategory@CBaseCategorizer@@UEAAJPEAUICategorizableItem@@AEBU_tagpropertykey@@PEAUIShellFolde.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BFEE8 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BFF80 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C00E4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 */

__int64 __fastcall CBaseCategorizer::AddCategory(CBaseCategorizer *this, int a2)
{
  int Value; // ebx
  int *Src; // [rsp+20h] [rbp-28h]
  unsigned __int8 *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  Value = -2147024882;
  if ( *((_QWORD *)this + 10)
    || CByteHashTable::Create((CBaseCategorizer *)((char *)this + 64), 0x43u, 4, 4u, 4u, 0LL) >= 0 )
  {
    Value = CByteHashTable::_GetValue(
              (CBaseCategorizer *)((char *)this + 64),
              (const unsigned __int8 *)&v7,
              4u,
              0LL,
              Src,
              0LL,
              0);
    if ( Value < 0 )
    {
      Value = CByteHashTable::_AddUpdateItem(
                (CBaseCategorizer *)((char *)this + 64),
                1,
                (const unsigned __int8 *)&v7,
                4u,
                (const unsigned __int8 *)&v7,
                4u,
                v6,
                0);
      if ( Value >= 0 )
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
    }
  }
  return (unsigned int)Value;
}
