/*
 * XREFs of ??1CStandardEnum@@UEAA@XZ @ 0x180480030
 * Callers:
 *     ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x1804800B0 (--_ECStandardEnum@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x1804803C0 (-Release@CStandardEnum@@UEAAKXZ.c)
 */

void __fastcall CStandardEnum::~CStandardEnum(CStandardEnum *this)
{
  int v2; // edi
  CStandardEnum *v3; // rcx
  __int64 v4; // rcx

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
        v4 = *(_QWORD *)(v2 * *((_DWORD *)this + 8) + *((_QWORD *)this + 6));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        ++v2;
      }
      while ( v2 < *((_DWORD *)this + 7) );
    }
    GlobalFree(*((HGLOBAL *)this + 6));
  }
}
