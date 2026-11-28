/*
 * XREFs of ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x1801CFAD0
 * Callers:
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18003DF18 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetColumnCount@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAI@Z @ 0x1801C0E90 (-GetColumnCount@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAI@Z.c)
 *     ?GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z @ 0x1801C0FB0 (-GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z.c)
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x1801CF088 (-_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CDefView::_GetPropertyKeysForTextFilter(
        struct IUnknown **this,
        struct _tagpropertykey **a2,
        unsigned int *a3)
{
  CDefView *v3; // r12
  int ColumnCount; // ebx
  unsigned int v8; // r15d
  bool v9; // zf
  unsigned int v10; // eax
  void *v11; // rcx
  SIZE_T v12; // rax
  unsigned __int64 v13; // kr00_8
  struct _tagpropertykey *v14; // rdi
  __int64 v15; // rdx
  DWORD pid; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-30h] BYREF
  void *v19; // [rsp+28h] [rbp-28h] BYREF
  struct _tagpropertykey v20; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0;
  v3 = (CDefView *)(this + 2);
  *a2 = 0LL;
  ColumnCount = CDefView::GetColumnCount((CDefView *)(this + 2), 2u, (unsigned int *)&v19);
  if ( ColumnCount >= 0 )
  {
    v8 = (unsigned int)v19;
    CDefView::_GetFullTextKey(this, &v20);
    v9 = (unsigned int)operator==((__int64)&v20, (__int64)&PKEY_Null) == 0;
    v10 = (unsigned int)v19;
    if ( v9 )
    {
      v10 = (_DWORD)v19 + 1;
      LODWORD(v19) = (_DWORD)v19 + 1;
    }
    if ( v10 )
    {
      hMem = 0LL;
      v11 = (void *)v10;
      v13 = v10;
      v12 = 20LL * v10;
      if ( is_mul_ok(v13, 0x14uLL) )
      {
        ColumnCount = CTLocalAllocPolicy::Alloc(v11, 64, v12, &hMem);
        if ( ColumnCount >= 0 )
        {
          v14 = (struct _tagpropertykey *)hMem;
          ColumnCount = CDefView::GetColumns(v3, 2u, (struct _tagpropertykey *)hMem, v8);
          if ( ColumnCount >= 0 )
          {
            if ( !(unsigned int)operator==((__int64)&v20, (__int64)&PKEY_Null) )
            {
              v15 = (unsigned int)((_DWORD)v19 - 1);
              pid = v20.pid;
              v14[v15].fmtid = v20.fmtid;
              v14[v15].pid = pid;
            }
            *a3 = (unsigned int)v19;
            *a2 = v14;
            v14 = 0LL;
          }
          LocalFree(v14);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ColumnCount;
}
