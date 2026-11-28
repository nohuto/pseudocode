/*
 * XREFs of ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180437F20
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180023614 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x18043E944 (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::LeaveFolder(CFSTransfer *this, struct IShellItem *a2)
{
  int v3; // edi
  struct IShellItemVtbl *lpVtbl; // rax
  CFSTransfer *v5; // rcx
  char v6; // si
  _DWORD *v7; // rdx
  char v8; // al
  int v9; // r8d
  LPCVOID dwItem1; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    lpVtbl = a2->lpVtbl;
    dwItem1 = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCVOID *))lpVtbl->GetDisplayName)(
           a2,
           2147844096LL,
           &dwItem1);
    if ( v3 >= 0 )
    {
      v3 = CFSTransfer::_RemoveDirectory(v5, (const unsigned __int16 *)dwItem1);
      if ( ShouldProceedWithOperation(v3) )
      {
        SHChangeNotify(4, 5u, dwItem1, 0LL);
      }
      else if ( v3 < 0 )
      {
        v6 = 0;
        v7 = &unk_18069A870;
        v8 = 0;
        v9 = 0;
        while ( !v8 )
        {
          if ( v3 == *v7 )
          {
            v8 = 1;
            v6 = 1;
          }
          ++v9;
          ++v7;
          if ( v9 )
          {
            if ( !v8
              && ((int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                   a2,
                   0x1000000LL,
                   v12) < 0 )
            {
              v6 = 1;
            }
            break;
          }
        }
        if ( v6 )
          v3 = 0;
      }
      CoTaskMemFree((LPVOID)dwItem1);
    }
  }
  return (unsigned int)v3;
}
