/*
 * XREFs of ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z @ 0x1802CA4B8
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802CC0B8 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?_AddAllowedAceToAcl@CAceList@@AEAAJQEAVCAce@@_NPEAU_ACL@@@Z @ 0x1802CBC04 (-_AddAllowedAceToAcl@CAceList@@AEAAJQEAVCAce@@_NPEAU_ACL@@@Z.c)
 *     ?_GetRequiredExplictAclSize@CAceList@@AEAAKPEAXAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@@Z @ 0x1802CC690 (-_GetRequiredExplictAclSize@CAceList@@AEAAKPEAXAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VC.c)
 */

__int64 __fastcall CAceList::GetAclForExplicitEntries(CAceList *this, void *a2, struct _ACL **a3)
{
  int v5; // edi
  struct _DPA **v6; // r14
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD v12; // esi
  ACL *v13; // rax
  struct _ACL *v14; // rbp
  INT_PTR v15; // rsi
  struct _DPA *v16; // rcx
  unsigned __int8 *Ptr; // rax
  INT_PTR v18; // rsi
  struct _DPA *v19; // rcx
  PVOID v20; // rax
  INT_PTR i; // rsi
  struct _DPA *v22; // rcx
  struct CAce *v23; // rax
  INT_PTR v24; // rsi
  struct _DPA *v25; // rcx
  struct CAce *v26; // rax
  __int64 result; // rax

  v5 = -2147024882;
  v6 = (struct _DPA **)((char *)this + 8);
  v7 = CAceList::_GetRequiredExplictAclSize(this, a2, this) + 8;
  v12 = CAceList::_GetRequiredExplictAclSize(v9, v8, v6) + v7;
  if ( !*((_QWORD *)this + 3) )
    v12 += CAceList::_GetRequiredExplictAclSize(v11, v10, (char *)this + 16);
  v13 = (ACL *)LocalAlloc(0x40u, v12);
  v14 = v13;
  if ( v13 )
  {
    v5 = 0;
    InitializeAcl(v13, v12, 2u);
    v15 = 0LL;
    do
    {
      v16 = *(struct _DPA **)this;
      if ( !*(_QWORD *)this || v15 >= *(int *)v16 )
        break;
      Ptr = (unsigned __int8 *)g_pfn_DPA_GetPtr(v16, v15);
      if ( !AddAccessDeniedAceEx(v14, 2u, Ptr[1], *((_DWORD *)Ptr + 1), *((PSID *)Ptr + 1)) )
        v5 = -2147024882;
      ++v15;
    }
    while ( v5 >= 0 );
    if ( !*((_DWORD *)this + 6) && !*((_DWORD *)this + 7) )
    {
      v18 = 0LL;
      if ( v5 >= 0 )
      {
        do
        {
          v19 = (struct _DPA *)*((_QWORD *)this + 2);
          if ( !v19 || v18 >= *(int *)v19 )
            break;
          v20 = g_pfn_DPA_GetPtr(v19, v18);
          if ( (*((_BYTE *)v20 + 28) & 1) == 0
            && !AddAccessDeniedAceEx(v14, 2u, *((_BYTE *)v20 + 1) & 0xEF, *((_DWORD *)v20 + 1), *((PSID *)v20 + 1)) )
          {
            v5 = -2147024882;
          }
          ++v18;
        }
        while ( v5 >= 0 );
        v6 = (struct _DPA **)((char *)this + 8);
      }
    }
    for ( i = 0LL; v5 >= 0; v5 = CAceList::_AddAllowedAceToAcl(this, v23, 0, v14) )
    {
      v22 = *v6;
      if ( !*v6 )
        break;
      if ( i >= *(int *)v22 )
        break;
      v23 = (struct CAce *)g_pfn_DPA_GetPtr(v22, i++);
    }
    if ( !*((_DWORD *)this + 6) && !*((_DWORD *)this + 7) )
    {
      v24 = 0LL;
      if ( v5 < 0 )
      {
LABEL_33:
        LocalFree(v14);
        v14 = 0LL;
        goto LABEL_34;
      }
      do
      {
        v25 = (struct _DPA *)*((_QWORD *)this + 2);
        if ( !v25 || v24 >= *(int *)v25 )
          break;
        v26 = (struct CAce *)g_pfn_DPA_GetPtr(v25, v24);
        if ( (*((_BYTE *)v26 + 28) & 1) != 0 )
          v5 = CAceList::_AddAllowedAceToAcl(this, v26, 1, v14);
        ++v24;
      }
      while ( v5 >= 0 );
    }
    if ( v5 < 0 )
      goto LABEL_33;
  }
LABEL_34:
  result = (unsigned int)v5;
  *a3 = v14;
  return result;
}
