/*
 * XREFs of ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z @ 0x1802BD45C
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1802DC528 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z @ 0x18057BDA0 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x1802C3FB0 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 */

const struct _HIDDENITEMID *__fastcall ILFindHiddenIDOn(const ITEMIDLIST *a1, int a2)
{
  const struct _HIDDENITEMID *HiddenID; // r8
  const struct _ITEMIDLIST *ID; // rbx
  unsigned __int64 v5; // rbx
  const struct _HIDDENITEMID *v6; // rcx
  char *v7; // rdx

  HiddenID = 0LL;
  if ( a1 )
  {
    if ( a1->mkid.cb )
    {
      ID = ILFindLastID(a1);
      HiddenID = ILFindFirstHiddenID(ID);
      v5 = (unsigned __int64)ID + ID->mkid.cb;
      if ( HiddenID )
      {
        do
        {
          if ( *((_DWORD *)HiddenID + 1) == a2 )
            break;
          v6 = 0LL;
          if ( (unsigned __int64)HiddenID + 8 <= v5 )
          {
            v7 = (char *)HiddenID + *(unsigned __int16 *)HiddenID;
            if ( (unsigned __int64)v7 <= v5 )
            {
              v6 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
              if ( v7 == (char *)v5
                || (unsigned __int64)(v7 + 8) > v5
                || HIWORD(*((_DWORD *)v7 + 1)) != 0xBEEF
                || (unsigned __int64)v6 + *(unsigned __int16 *)v6 > v5
                || v6 < (const struct _HIDDENITEMID *)((char *)HiddenID + 8) )
              {
                v6 = 0LL;
              }
            }
          }
          HiddenID = v6;
        }
        while ( v6 );
      }
    }
  }
  return HiddenID;
}
