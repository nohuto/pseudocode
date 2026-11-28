/*
 * XREFs of ??1CFormatEngine@@AEAA@XZ @ 0x1801EE5FC
 * Callers:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1801F11F0 (-Release@CFormatEngine@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFormatEngine::~CFormatEngine(CFormatEngine *this)
{
  unsigned int v2; // edi
  HMODULE v3; // rcx
  HMODULE v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &CFormatEngine::`vftable';
  v2 = 0;
  v3 = (HMODULE)*((_QWORD *)this + 3);
  if ( v3 )
    FreeLibrary(v3);
  v4 = (HMODULE)*((_QWORD *)this + 11);
  if ( v4 )
    FreeLibrary(v4);
  v5 = (void *)*((_QWORD *)this + 85);
  if ( v5 )
    CloseHandle(v5);
  if ( *((_QWORD *)this + 106) )
  {
    if ( *((_DWORD *)this + 214) )
    {
      do
        CoTaskMemFree(*(LPVOID *)(208LL * v2++ + *((_QWORD *)this + 106) + 200));
      while ( v2 < *((_DWORD *)this + 214) );
    }
    CoTaskMemFree(*((LPVOID *)this + 106));
  }
}
