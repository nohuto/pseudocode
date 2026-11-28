/*
 * XREFs of ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x18050A080
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x18050A670 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItems::Clone(CEnumFolderItems *this, struct IEnumVARIANT **a2)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx
  __int64 v6; // rax

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 2);
    v5[6] = 0;
    *(_QWORD *)v5 = &CEnumFolderItems::`vftable';
    *((_QWORD *)v5 + 2) = v6;
    v5[2] = 1;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 72));
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = QISearch(v5, &stru_1805B29B0, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
    CEnumFolderItems::Release((CEnumFolderItems *)v5);
  }
  return v4;
}
