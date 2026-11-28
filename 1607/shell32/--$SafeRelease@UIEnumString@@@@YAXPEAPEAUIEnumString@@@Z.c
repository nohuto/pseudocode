/*
 * XREFs of ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1801471A8
 * Callers:
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x18014713C (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x180147220 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18014987C (--1CAutoComplete@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x180146070 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IEnumString>(CACLMulti **a1)
{
  CACLMulti *v1; // rdx
  void (__fastcall *v2)(CACLMulti *); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(void (__fastcall **)(CACLMulti *))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CACLMulti::Release )
    {
      CACLMulti::Release(v1, (unsigned int)v1);
    }
    else if ( (char *)v2 == (char *)CACLIShellFolder::Release )
    {
      CACLIShellFolder::Release(v1);
    }
    else if ( (char *)v2 == (char *)CACLMRU::Release )
    {
      CACLMRU::Release(v1, (unsigned int)v1);
    }
    else
    {
      v2(v1);
    }
  }
}
