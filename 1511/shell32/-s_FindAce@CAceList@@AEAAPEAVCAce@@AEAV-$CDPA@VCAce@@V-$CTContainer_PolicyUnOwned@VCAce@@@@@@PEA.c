/*
 * XREFs of ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800B42E8
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800B40B8 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18021FE00 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x180508994 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 * Callees:
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x1800B462C (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 */

PSID *__fastcall CAceList::s_FindAce(__int64 a1, HDPA *a2, void *a3, char a4, struct CAce *a5)
{
  __int64 v5; // rbx
  int v9; // ebp
  int i; // esi
  PSID *Ptr; // rax
  PSID *v12; // rdi
  BOOL v13; // eax

  v5 = 0LL;
  if ( *a2 )
    v9 = *(_DWORD *)*a2;
  else
    v9 = 0;
  for ( i = 0; i < v9; ++i )
  {
    Ptr = (PSID *)g_pfn_DPA_GetPtr(*a2, i);
    v12 = Ptr;
    if ( a5 )
    {
      v13 = CAce::EqualAce((CAce *)Ptr, a5);
    }
    else
    {
      if ( *((_DWORD *)Ptr + 6) || a4 != -1 && *((_BYTE *)Ptr + 1) != a4 )
        continue;
      v13 = EqualSid(Ptr[1], a3);
    }
    if ( v13 )
      return v12;
  }
  return (PSID *)v5;
}
