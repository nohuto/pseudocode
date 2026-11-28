/*
 * XREFs of ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x180553D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x180554DB0 (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFlyoutMenuCallback::CallbackSM(
        CFlyoutMenuCallback *this,
        struct tagSMDATA *a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  unsigned int v5; // ebx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // rdx
  int v11; // eax

  v5 = 1;
  v6 = a3 - 6;
  if ( v6 )
  {
    v7 = v6 - 3;
    if ( v7 )
    {
      v8 = v7 - 45;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v5 = 0;
            v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 416LL) + 280LL);
            *a4 = *(_DWORD *)(v10 + 88);
            *a5 = *(_DWORD *)(v10 + 96);
          }
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)this + 1) + 572LL) = 1;
        }
      }
      else
      {
        PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
      }
    }
    else
    {
      return (*(unsigned int (__fastcall **)(_QWORD, struct tagSMDATA *, __int64, _DWORD *, _DWORD *))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 1) + 416LL) + 288LL) + 24LL))(
               *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 416LL) + 288LL),
               a2,
               9LL,
               a4,
               a5);
    }
  }
  else
  {
    v5 = 0;
    v11 = a5[2];
    if ( (v11 & 8) != 0 )
      a5[2] = v11 & 0xFFFFFFF7;
    if ( (unsigned int)CMenuSFToolbar::IsVisible(*((CMenuSFToolbar **)this + 1), (struct _ITEMID_CHILD *)a2->pidlItem) )
      a5[2] |= 0x80u;
  }
  return v5;
}
