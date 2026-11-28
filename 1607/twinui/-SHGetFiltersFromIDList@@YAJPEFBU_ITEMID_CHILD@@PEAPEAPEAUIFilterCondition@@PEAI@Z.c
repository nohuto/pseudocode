/*
 * XREFs of ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1802DD7C0
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1802DB964 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1802C400C (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1802DB8AC (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DD940 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHGetFiltersFromIDList(const ITEMIDLIST *a1, struct IFilterCondition ***a2, unsigned int *a3)
{
  int v5; // ebx
  const struct _HIDDENITEMID *v6; // rax
  __int64 v7; // rdx
  IStream *v8; // rax
  IStream *v9; // rdi
  struct IFilterCondition **v10; // rsi
  unsigned int v11; // ebp
  unsigned int v12; // edx
  int v13; // eax
  unsigned int pv; // [rsp+58h] [rbp+10h] BYREF
  struct IFilterCondition **v16; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  v6 = ILFindHiddenIDOn(a1, -1091633136);
  if ( v6 )
  {
    if ( !*((_WORD *)v6 + 1) )
    {
      v7 = *(unsigned __int16 *)v6;
      if ( v7 != 8 )
      {
        v5 = -2147024882;
        v8 = SHCreateMemStream((const BYTE *)v6 + 8, (int)v7 - 8);
        v9 = v8;
        if ( v8 )
        {
          IStream_Reset(v8);
          pv = 0;
          v5 = IStream_Read(v9, &pv, 4u);
          if ( v5 >= 0 )
          {
            v5 = 1;
            if ( pv )
            {
              v16 = 0LL;
              if ( is_mul_ok(pv, 8uLL) )
              {
                v5 = CTCoAllocPolicy::Alloc((void *)pv, 1, 8LL * pv, (void **)&v16);
                if ( v5 >= 0 )
                {
                  v10 = v16;
                  v11 = 0;
                  while ( 1 )
                  {
                    v12 = pv;
                    if ( v11 >= pv )
                      break;
                    v13 = SHLoadFilterFromStream(v9, (const struct _GUID *)pv, (void **)&v10[v11++]);
                    v5 = v13;
                    if ( v13 < 0 )
                    {
                      v12 = pv;
                      break;
                    }
                  }
                  if ( v5 < 0 )
                  {
                    FreeFilterArray(v10, v12);
                  }
                  else
                  {
                    *a2 = v10;
                    *a3 = v12;
                  }
                }
              }
              else
              {
                v5 = -2147024362;
              }
            }
          }
          ((void (__fastcall *)(IStream *))v9->Release)(v9);
        }
      }
    }
  }
  return (unsigned int)v5;
}
