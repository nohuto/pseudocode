/*
 * XREFs of ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180399350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801BBDF0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180376AF0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180399240 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

__int64 __fastcall ILCompareHiddenStackData(
        const _ITEMIDLIST_RELATIVE *pidl1,
        const _ITEMIDLIST_RELATIVE *pidl2,
        int id)
{
  const _HIDDENITEMID *v5; // rbx
  int v6; // r8d
  const _HIDDENITEMID *v7; // rax
  unsigned int v8; // r9d
  _GUID v9; // xmm0
  _GUID v10; // xmm0
  _tagpropertykey keyAligned; // [rsp+20h] [rbp-28h] BYREF

  v5 = ILFindHiddenIDOn(pidl1, IDLHID_STACKDATA, id);
  v7 = ILFindHiddenIDOn(pidl2, IDLHID_STACKDATA, v6);
  v8 = 0;
  if ( v5 )
  {
    if ( v7 )
    {
      return (unsigned int)ILCompareHidden(pidl1, pidl2, -1091633133);
    }
    else
    {
      v9 = *(_GUID *)&v5[1].id;
      keyAligned.pid = v5[3].id;
      keyAligned.fmtid = v9;
      LOBYTE(v8) = (unsigned int)operator==(&keyAligned, &PKEY_Null) == 0;
    }
  }
  else if ( v7 )
  {
    v10 = *(_GUID *)&v7[1].id;
    keyAligned.pid = v7[3].id;
    keyAligned.fmtid = v10;
    return (unsigned int)((unsigned int)operator==(&keyAligned, &PKEY_Null) != 0) - 1;
  }
  return v8;
}
