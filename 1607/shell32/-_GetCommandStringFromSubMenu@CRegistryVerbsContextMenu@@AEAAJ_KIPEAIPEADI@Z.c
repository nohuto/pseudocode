/*
 * XREFs of ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z @ 0x180340BEC
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800CFC10 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(
        CRegistryVerbsContextMenu *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v10; // ebp
  int i; // ebx
  _DWORD *v12; // rax
  __int64 v13; // rsi
  unsigned __int64 v14; // rdx

  v10 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v12 = (_DWORD *)*((_QWORD *)this + 15);
    if ( v12 )
      LODWORD(v12) = *v12;
    if ( i >= (int)v12 )
      break;
    v13 = *((_QWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i) + 22);
    if ( v13 )
    {
      if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)v13 + 40LL))(
                v13,
                a2,
                a3,
                a4,
                a5,
                a6);
        if ( v10 >= 0 )
          return (unsigned int)v10;
      }
      else
      {
        v14 = *((unsigned int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i) + 42);
        if ( a2 >= v14 && a2 < (unsigned int)(v14 + 16) )
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)v13 + 40LL))(
                                 v13,
                                 a2 - v14,
                                 a3,
                                 a4,
                                 a5,
                                 a6);
      }
    }
  }
  return (unsigned int)v10;
}
