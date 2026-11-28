/*
 * XREFs of ??1CStandardEnum@@UEAA@XZ @ 0x180517208
 * Callers:
 *     ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x1805172A0 (--_ECStandardEnum@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x180517600 (-Release@CStandardEnum@@UEAAKXZ.c)
 */

void __fastcall CStandardEnum::~CStandardEnum(CStandardEnum *this)
{
  int v2; // ebp
  CStandardEnum *v3; // rcx

  *(_QWORD *)this = &CStandardEnum::`vftable';
  v2 = 0;
  v3 = (CStandardEnum *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    CStandardEnum::Release(v3);
  }
  else if ( *((_QWORD *)this + 6) )
  {
    if ( *((_DWORD *)this + 10) && *((int *)this + 7) > 0 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + v2 * *((_DWORD *)this + 8)) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 6) + v2 * *((_DWORD *)this + 8)));
        ++v2;
      }
      while ( v2 < *((_DWORD *)this + 7) );
    }
    GlobalFree(*((HGLOBAL *)this + 6));
  }
}
