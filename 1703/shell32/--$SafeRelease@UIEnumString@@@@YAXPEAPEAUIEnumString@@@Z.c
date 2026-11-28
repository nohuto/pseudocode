/*
 * XREFs of ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1800EFE30
 * Callers:
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1800EFDC8 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800F39A8 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x18031A3C0 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 * Callees:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800F06B0 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IEnumString>(CACLIShellFolder **a1)
{
  CACLIShellFolder *v1; // rdx
  unsigned int (__fastcall *v2)(CACLIShellFolder *__hidden); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CACLIShellFolder *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CACLIShellFolder::Release )
      CACLIShellFolder::Release(v1);
    else
      v2(v1);
  }
}
