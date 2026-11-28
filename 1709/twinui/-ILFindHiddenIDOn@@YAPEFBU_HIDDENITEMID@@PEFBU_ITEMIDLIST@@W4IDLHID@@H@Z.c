/*
 * XREFs of ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z @ 0x18024BCDC
 * Callers:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z @ 0x18047C4B8 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x180199600 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 */

const _HIDDENITEMID *__fastcall ILFindHiddenIDOn(const _ITEMIDLIST *pidl, IDLHID a2, int id)
{
  const _HIDDENITEMID *HiddenID; // rdx
  const _ITEMIDLIST *v4; // rbx
  unsigned __int64 v5; // rbx
  const _HIDDENITEMID *v6; // rcx
  unsigned __int16 *v7; // r8

  HiddenID = 0LL;
  if ( pidl )
  {
    if ( pidl->mkid.cb )
    {
      v4 = ILFindLastID(pidl);
      HiddenID = ILFindFirstHiddenID(v4);
      v5 = (unsigned __int64)v4 + v4->mkid.cb;
      if ( HiddenID )
      {
        do
        {
          if ( HiddenID->id == IDLHID_DESTINATIONFILENAME )
            break;
          v6 = 0LL;
          if ( (unsigned __int64)&HiddenID[1] <= v5 )
          {
            v7 = (unsigned __int16 *)((char *)HiddenID + HiddenID->cb);
            if ( (unsigned __int64)v7 <= v5 )
            {
              v6 = (const _HIDDENITEMID *)((char *)HiddenID + HiddenID->cb);
              if ( v7 == (unsigned __int16 *)v5
                || (unsigned __int64)(v7 + 4) > v5
                || HIWORD(*((_DWORD *)v7 + 1)) != 0xBEEF
                || (unsigned __int64)v7 + *v7 > v5
                || v7 < (unsigned __int16 *)&HiddenID[1] )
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
