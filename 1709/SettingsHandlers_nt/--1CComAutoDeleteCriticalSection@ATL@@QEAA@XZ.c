/*
 * XREFs of ??1CComAutoDeleteCriticalSection@ATL@@QEAA@XZ @ 0x18004AFD0
 * Callers:
 *     _ATL::CRegObject::_CRegObject_::_1_::dtor$1 @ 0x18004B0A2 (_ATL--CRegObject--_CRegObject_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComAutoDeleteCriticalSection::~CComAutoDeleteCriticalSection(
        ATL::CComAutoDeleteCriticalSection *this)
{
  if ( *((_BYTE *)this + 40) )
  {
    *((_BYTE *)this + 40) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)this);
  }
}
