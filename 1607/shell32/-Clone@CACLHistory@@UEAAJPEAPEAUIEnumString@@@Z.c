/*
 * XREFs of ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1803CFB70
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x18013B3F0 (-Release@CACLHistory@@UEAAKXZ.c)
 *     ?Reset@CACLHistory@@UEAAJXZ @ 0x18013B980 (-Reset@CACLHistory@@UEAAJXZ.c)
 */

__int64 __fastcall CACLHistory::Clone(CACLHistory *this, struct IEnumString **a2)
{
  int v3; // edi
  CACLHistory *v4; // rax
  CACLHistory *v5; // rbx
  unsigned int v6; // edx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (CACLHistory *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *(_QWORD *)v4 = &CACLHistory::`vftable';
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 14) = 0x10000;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = CACLHistory::Reset(v5);
    if ( v3 >= 0 )
      *a2 = (struct IEnumString *)v5;
    else
      CACLHistory::Release(v5, v6);
  }
  return (unsigned int)v3;
}
