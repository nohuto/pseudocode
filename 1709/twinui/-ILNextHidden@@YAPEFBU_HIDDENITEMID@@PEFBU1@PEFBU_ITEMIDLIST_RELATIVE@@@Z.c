/*
 * XREFs of ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801996B4
 * Callers:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180199654 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801A4238 (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

const _HIDDENITEMID *__fastcall ILNextHidden(const _HIDDENITEMID *pidhid, const _HIDDENITEMID *pidlLimit)
{
  const _HIDDENITEMID *v2; // r8
  const _HIDDENITEMID *v3; // r9
  const _HIDDENITEMID *v4; // rcx

  v2 = 0LL;
  v3 = pidhid + 1;
  if ( &pidhid[1] <= pidlLimit )
  {
    v4 = (const _HIDDENITEMID *)((char *)pidhid + pidhid->cb);
    if ( v4 <= pidlLimit )
    {
      v2 = v4;
      if ( v4 == pidlLimit
        || &v4[1] > pidlLimit
        || (unsigned int)v4->id >> 16 != 0xBEEF
        || (const _HIDDENITEMID *)((char *)v4 + v4->cb) > pidlLimit
        || v4 < v3 )
      {
        return 0LL;
      }
    }
  }
  return v2;
}
