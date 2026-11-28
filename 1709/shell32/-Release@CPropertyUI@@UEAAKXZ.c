/*
 * XREFs of ?Release@CPropertyUI@@UEAAKXZ @ 0x1803510B0
 * Callers:
 *     CPropertyUI_CreateInstance @ 0x1803511C0 (CPropertyUI_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPropertyUI::Release(CPropertyUI *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CPropertyUI::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
