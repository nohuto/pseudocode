/*
 * XREFs of ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180075358
 * Callers:
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180074FC0 (-SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18007522C (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x180284970 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180285460 (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 *     SHReplaceFilterInIDList @ 0x1802FDBF4 (SHReplaceFilterInIDList.c)
 *     SHGetFilterNameForIDList @ 0x1803AE794 (SHGetFilterNameForIDList.c)
 *     AppendFolderFiltersToIDList @ 0x1804F7120 (AppendFolderFiltersToIDList.c)
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1800752A0 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180266CE0 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHGetFiltersFromIDList(
        const struct _ITEMID_CHILD *a1,
        struct IFilterCondition ***a2,
        unsigned int *a3)
{
  HRESULT v5; // ebx
  const BYTE *v6; // rax
  __int64 v8; // rdx
  IStream *v9; // rax
  IStream *v10; // rdi
  struct IFilterCondition **v11; // r14
  unsigned int v12; // esi
  unsigned int v13; // edx
  int v14; // eax
  struct IFilterCondition **v15; // [rsp+20h] [rbp-58h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-50h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  v6 = (const BYTE *)ILFindHiddenIDOn(a1, 3203334160LL, 1LL);
  if ( v6 )
  {
    if ( !*((_WORD *)v6 + 1) )
    {
      v8 = *(unsigned __int16 *)v6;
      if ( v8 != 8 )
      {
        v5 = -2147024882;
        v9 = SHCreateMemStream(v6 + 8, (int)v8 - 8);
        v10 = v9;
        if ( v9 )
        {
          IStream_Reset(v9);
          pv = 0;
          v5 = IStream_Read(v10, &pv, 4u);
          if ( v5 >= 0 )
          {
            v5 = 1;
            if ( pv )
            {
              v15 = 0LL;
              if ( is_mul_ok(pv, 8uLL) )
              {
                v5 = CTCoAllocPolicy::Alloc((void *)pv, 1u, 8LL * pv, (void **)&v15);
                if ( v5 >= 0 )
                {
                  v11 = v15;
                  v12 = 0;
                  while ( 1 )
                  {
                    v13 = pv;
                    if ( v12 >= pv )
                      break;
                    v14 = SHLoadFilterFromStream(v10, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (void **)&v11[v12++]);
                    v5 = v14;
                    if ( v14 < 0 )
                    {
                      v13 = pv;
                      break;
                    }
                  }
                  if ( v5 < 0 )
                  {
                    FreeFilterArray(v11, v13);
                  }
                  else
                  {
                    *a2 = v11;
                    *a3 = v13;
                  }
                }
              }
              else
              {
                v5 = -2147024362;
              }
            }
          }
          ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
        }
      }
    }
  }
  return (unsigned int)v5;
}
