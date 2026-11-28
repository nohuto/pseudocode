/*
 * XREFs of ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800C739C
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800C742C (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802CC0B8 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x1800C7698 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x18025C0F4 (--_GCAceList@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAceList::CreateInstance(struct _ACL *a1, struct CAceList **a2)
{
  int v4; // edi
  CAceList *v5; // rax
  CAceList *v6; // rbx
  unsigned int v7; // edx

  v4 = -2147024882;
  v5 = (CAceList *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 6) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CAceList::_InitFromAcl(v6, a1);
    if ( v4 < 0 )
      CAceList::`scalar deleting destructor'(v6, v7);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
