/*
 * XREFs of ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1801397E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801368D0 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180139A30 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 */

__int64 __fastcall CAutoComplete::Init(
        CACJobManager **this,
        HWND a2,
        struct IUnknown *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v7; // esi
  CACJobManager *v8; // rbx
  HANDLE MutexW; // rax

  v7 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v7 = CAutoComplete::_CommonInit((CAutoComplete *)this, a2, a4, a5);
      if ( v7 >= 0 )
      {
        if ( this[146] )
        {
          return (unsigned int)-2147418113;
        }
        else
        {
          v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CACJobManager **))a3->lpVtbl->QueryInterface)(
                 a3,
                 &GUID_00000101_0000_0000_c000_000000000046,
                 this + 146);
          if ( v7 >= 0 )
          {
            ((void (__fastcall *)(struct IUnknown *, GUID *, CACJobManager **))a3->lpVtbl->QueryInterface)(
              a3,
              &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062,
              this + 147);
            v8 = this[8];
            MutexW = CreateMutexW(0LL, 0, 0LL);
            *((_QWORD *)v8 + 5) = MutexW;
            if ( !MutexW )
            {
              SafeRelease<CACJobManager>(this + 8);
              return (unsigned int)-2147467259;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
