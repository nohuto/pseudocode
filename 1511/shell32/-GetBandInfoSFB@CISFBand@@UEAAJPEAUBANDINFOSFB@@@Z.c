/*
 * XREFs of ?GetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x180540BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 */

__int64 __fastcall CISFBand::GetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  unsigned int v4; // ebp
  char v5; // al
  DWORD dwState; // ecx
  COLORREF v7; // eax
  IShellFolder *v8; // r14
  const ITEMIDLIST *v9; // rcx

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = 0;
    if ( (a2->dwMask & 1) != 0 )
    {
      a2->dwState = 0;
      a2->dwStateMask = 511;
      v5 = *((_BYTE *)this + 240);
      dwState = a2->dwState;
      if ( (v5 & 8) != 0 )
        dwState = 1;
      a2->dwState = dwState;
      if ( (*((_DWORD *)this + 50) & 0x100) != 0 )
        a2->dwState |= 2u;
      if ( (*((_BYTE *)this + 200) & 1) != 0 )
        a2->dwState |= 4u;
      if ( (*((_BYTE *)this + 240) & 0x10) != 0 )
        a2->dwState |= 0x20u;
      if ( *((char *)this + 240) < 0 )
        a2->dwState |= 0x40u;
      if ( (*((_DWORD *)this + 50) & 0x800) != 0 )
        a2->dwState |= 0x80u;
      if ( (*((_DWORD *)this + 60) & 0x200) != 0 )
        a2->dwState |= 0x100u;
    }
    if ( (a2->dwMask & 2) != 0 )
    {
      if ( (*((_BYTE *)this + 240) & 0x20) != 0 )
        v7 = *((_DWORD *)this + 64);
      else
        v7 = -16777216;
      a2->crBkgnd = v7;
    }
    if ( (a2->dwMask & 0x20) != 0 )
    {
      if ( (*((_BYTE *)this + 240) & 0x40) != 0 )
      {
        a2->crBtnLt = *((_DWORD *)this + 65);
        a2->crBtnDk = *((_DWORD *)this + 66);
      }
      else
      {
        a2->crBtnLt = -16777216;
        a2->crBtnDk = -16777216;
      }
    }
    if ( (a2->dwMask & 4) != 0 )
      a2->wViewMode = (*((_DWORD *)this + 50) >> 27) & 3;
    if ( (a2->dwMask & 8) != 0 )
    {
      v8 = (IShellFolder *)*((_QWORD *)this + 6);
      a2->psf = v8;
      if ( v8 )
        ((void (__fastcall *)(IShellFolder *))v8->lpVtbl->AddRef)(v8);
    }
    if ( (a2->dwMask & 0x10) != 0 )
    {
      v9 = (const ITEMIDLIST *)*((_QWORD *)this + 5);
      if ( v9 )
        a2->pidl = ILClone(v9);
      else
        a2->pidl = 0LL;
    }
  }
  return v4;
}
