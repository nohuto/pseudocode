/*
 * XREFs of ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18002CC90
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x180117714 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18002CDB0 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next(
        CCommandFolderEnum *this,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx
  struct _ITEMID_CHILD **v10; // rdx
  __int64 (__fastcall *v11)(CCommandFolderEnum *__hidden, struct _ITEMID_CHILD **); // rax
  int v12; // eax

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      v10 = (struct _ITEMID_CHILD **)&a3[8 * v9];
      v11 = *(__int64 (__fastcall **)(CCommandFolderEnum *__hidden, struct _ITEMID_CHILD **))(*(_QWORD *)this + 64LL);
      if ( v11 == CCommandFolderEnum::_Next )
        v12 = CCommandFolderEnum::_Next(this, v10);
      else
        v12 = v11(this, v10);
      if ( !v12 )
        break;
      ++*((_DWORD *)this + 3);
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}
