/*
 * XREFs of ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x18002912C
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180028E68 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18019AD70 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x18021B8C0 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 * Callees:
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180029020 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 */

CAce *__fastcall CAceList::s_FindAce(__int64 a1, HDPA *a2, void *a3, char a4, struct CAce *a5)
{
  __int64 v5; // rbx
  int v9; // ebp
  int v10; // esi
  CAce *Ptr; // rax
  CAce *v12; // rdi
  BOOL v13; // eax
  BOOL v14; // eax

  v5 = 0LL;
  if ( *a2 )
    v9 = *(_DWORD *)*a2;
  else
    v9 = 0;
  v10 = 0;
  if ( v9 > 0 )
  {
    while ( 1 )
    {
      Ptr = (CAce *)g_pfn_DPA_GetPtr(*a2, v10);
      v12 = Ptr;
      if ( !a5 )
        break;
      v14 = CAce::EqualAce(Ptr, a5);
LABEL_8:
      if ( v14 )
        return v12;
LABEL_9:
      if ( ++v10 >= v9 )
        return (CAce *)v5;
    }
    v13 = *((_DWORD *)Ptr + 6) == 0;
    if ( a4 != -1 && !*((_DWORD *)v12 + 6) )
    {
      if ( *((_BYTE *)v12 + 1) == a4 )
      {
LABEL_7:
        v14 = EqualSid(*((PSID *)v12 + 1), a3);
        goto LABEL_8;
      }
      v13 = 0;
    }
    if ( !v13 )
      goto LABEL_9;
    goto LABEL_7;
  }
  return (CAce *)v5;
}
