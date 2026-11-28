/*
 * XREFs of ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x180415980
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x180414588 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1804168AC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     FreeConfirmConflictItem @ 0x180416BC4 (FreeConfirmConflictItem.c)
 */

__int64 __fastcall CItemTile::_InitAlternateName(CItemTile *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rsi
  const WCHAR *ContentString; // rax
  const unsigned __int16 *v6; // rbp
  unsigned __int64 v7; // r14
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdi
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h]

  v2 = -2147023728;
  v3 = StrToID(L"tileExplanation");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 25) + 32LL))(
           *((_QWORD *)this + 25),
           0LL,
           v12);
    if ( v2 >= 0 )
    {
      ContentString = DirectUI::Element::GetContentString(Descendent, &v11);
      v6 = ContentString;
      if ( ContentString )
      {
        v7 = lstrlenW(ContentString) + 260;
        v8 = (unsigned __int16 *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v7, 2uLL));
        v9 = v8;
        if ( v8 )
        {
          v2 = StringCchPrintfW(v8, v7, v6, v13);
          if ( v2 >= 0 )
            v2 = _SetElement(Descendent, 0LL, v9);
          CZeroInitNew::operator delete(v9);
        }
        DirectUI::Value::Release(v11);
      }
      FreeConfirmConflictItem(v12);
    }
  }
  return (unsigned int)v2;
}
