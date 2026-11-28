/*
 * XREFs of ILCreateWithHidden @ 0x1804F9C8C
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424D70 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

unsigned __int16 *__fastcall ILCreateWithHidden(unsigned int a1, unsigned int a2)
{
  __int16 v2; // bx
  __int64 v3; // rdi
  void *v4; // rcx
  unsigned __int16 v5; // si
  int v6; // eax
  unsigned __int16 *v7; // rcx
  char *v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  v3 = a1;
  if ( a1 > 0xFFFF )
    return 0LL;
  if ( a2 > 0xFFFF )
    return 0LL;
  v4 = (void *)(a1 + a2);
  if ( (unsigned __int64)v4 + 2 > 0xFFFF )
    return 0LL;
  v5 = (_WORD)v4 + 2;
  v6 = CTCoAllocPolicy::Alloc(v4, 1, (unsigned int)((_DWORD)v4 + 4), (void **)&v9);
  v7 = (unsigned __int16 *)v9;
  if ( v6 >= 0 )
  {
    *(_WORD *)&v9[v3] = v2 + 2;
    *v7 = v5;
    *(unsigned __int16 *)((char *)v7 + v5 - 2) = v3;
  }
  return v7;
}
