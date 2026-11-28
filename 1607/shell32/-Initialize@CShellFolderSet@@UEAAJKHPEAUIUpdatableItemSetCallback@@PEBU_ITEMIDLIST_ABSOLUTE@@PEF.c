/*
 * XREFs of ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180101860
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneCB @ 0x180100140 (ILCloneCB.c)
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x180101514 (-_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180101620 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 */

__int64 __fastcall CShellFolderSet::Initialize(
        CShellFolderSet *this,
        int a2,
        int a3,
        IUnknown *a4,
        const ITEMIDLIST *pidl,
        const struct _ITEMID_CHILD *Src,
        IUnknown *punk,
        __int64 a8)
{
  HRESULT v9; // ebx
  LPITEMIDLIST v10; // rax
  char *v11; // rax
  char *v12; // rdi
  __int64 v13; // rax

  *((_DWORD *)this + 12) = a2;
  *((_QWORD *)this + 8) = a8;
  *((_DWORD *)this + 13) = a3;
  IUnknown_Set((IUnknown **)this + 5, a4);
  IUnknown_Set((IUnknown **)this + 7, punk);
  v9 = -2147418113;
  if ( !*((_QWORD *)this + 3) )
  {
    if ( pidl )
    {
      v10 = ILClone(pidl);
      *((_QWORD *)this + 3) = v10;
      v9 = v10 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      *((_QWORD *)this + 3) = 0LL;
      v9 = -2147024809;
    }
  }
  if ( v9 >= 0 )
  {
    if ( Src && (v11 = ILCloneCB(Src, *(unsigned __int16 *)Src), (*((_QWORD *)this + 4) = v11) == 0LL) )
    {
      return (unsigned int)-2147024882;
    }
    else
    {
      v12 = (char *)this - 16;
      v9 = CShellFolderSet::_EnsureSchedulerAndDPA((CShellFolderSet *)((char *)this - 16));
      if ( v9 >= 0 )
      {
        if ( *((_QWORD *)v12 + 15)
          || (v13 = SHCreateWorkerWindowW(CShellFolderSet::s_WndProc, -3LL, 0LL, 0LL, 0LL, (char *)this - 16),
              (*((_QWORD *)v12 + 15) = v13) != 0LL) )
        {
          v9 = 0;
          if ( (*((_BYTE *)this + 52) & 2) != 0 )
            CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v9;
}
