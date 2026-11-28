/*
 * XREFs of ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x1801754A4
 * Callers:
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1801721B0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180175E9C (-_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 * Callees:
 *     ?StringCbLengthA@@YAJPEBD_KPEA_K@Z @ 0x18007FFBC (-StringCbLengthA@@YAJPEBD_KPEA_K@Z.c)
 *     ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18009377C (-UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z.c)
 */

const char *__fastcall CFileSysItemString::AltName(CFileSysItemString *this)
{
  unsigned int v1; // r8d
  unsigned __int16 *v4; // r9
  int v5; // eax
  unsigned __int16 *v6; // r9
  unsigned int v7; // ecx
  int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned __int64 *v11; // r8

  v1 = 0;
  if ( !*((_QWORD *)this + 74) )
  {
    v4 = (unsigned __int16 *)*((_QWORD *)this + 73);
    if ( (v4[1] & 0x34) == 0x34 )
    {
      v5 = ualstrlenW(v4 + 7);
      v6 = (unsigned __int16 *)*((_QWORD *)this + 73);
      v7 = *v6;
      if ( v7 > 2 * v5 + 16 )
      {
        v8 = UnalignedStringCbLengthW(
               (unsigned __int16 *)((char *)v6 + (unsigned int)(2 * v5 + 2) + 14),
               v7 - (2 * v5 + 2) - 14,
               (unsigned __int64 *)(unsigned int)(2 * v5 + 2));
        goto LABEL_7;
      }
    }
    else
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_BYTE *)v4 + v9 + 14) );
      v10 = *v4;
      v11 = (unsigned __int64 *)(unsigned int)(v9 + 1);
      if ( v10 > (int)v11 + 14 )
      {
        v8 = StringCbLengthA((const char *)v4 + (unsigned int)v11 + 14, v10 - (unsigned int)v11 - 14, v11);
LABEL_7:
        if ( v8 >= 0 )
          return (const char *)(v1 + *((_QWORD *)this + 73) + 14LL);
      }
    }
    v1 = 0;
  }
  return (const char *)(v1 + *((_QWORD *)this + 73) + 14LL);
}
