/*
 * XREFs of ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800F4240
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800F3E84 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800FCC58 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoComplete::Init(
        CAutoComplete *this,
        HWND a2,
        struct IUnknown *a3,
        char *a4,
        unsigned __int16 *a5)
{
  int v7; // edi
  __int64 v8; // rbx
  HANDLE MutexW; // rax

  v7 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v7 = CAutoComplete::_CommonInit(this, a2, a4, (char *)a5);
      if ( v7 >= 0 )
      {
        if ( *((_QWORD *)this + 146) )
        {
          return (unsigned int)-2147418113;
        }
        else
        {
          v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *))a3->lpVtbl->QueryInterface)(
                 a3,
                 &GUID_00000101_0000_0000_c000_000000000046);
          if ( v7 >= 0 )
          {
            ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
              a3,
              &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062,
              (char *)this + 1176);
            v8 = *((_QWORD *)this + 8);
            MutexW = CreateMutexW(0LL, 0, 0LL);
            *(_QWORD *)(v8 + 40) = MutexW;
            if ( !MutexW )
            {
              SafeRelease<CACJobManager>((char *)this + 64);
              return (unsigned int)-2147467259;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
