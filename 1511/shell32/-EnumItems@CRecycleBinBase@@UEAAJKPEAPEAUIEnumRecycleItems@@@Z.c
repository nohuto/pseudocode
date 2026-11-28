/*
 * XREFs of ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18047B750
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800B0894 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x18047C1A0 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinBase::EnumItems(CRecycleBinBase *this, int a2, struct IEnumRecycleItems **a3)
{
  HRESULT v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = DirectUI::HAllocAndZero((DirectUI *)0x28);
    v8 = v7;
    if ( v7 )
    {
      v7[4] = -1LL;
      *v7 = &CRecycleBinBaseEnum::`vftable';
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = this;
      *((_DWORD *)v7 + 6) = a2;
      _InterlockedIncrement((volatile signed __int32 *)this + 37);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_180623030, &GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)a3);
      CRecycleBinBaseEnum::Release((CRecycleBinBaseEnum *)v8);
    }
  }
  return (unsigned int)v6;
}
