/*
 * XREFs of ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x1804A0E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x180182A54 (-_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x180182BA4 (-_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHNavigateToFavorite @ 0x1804810C0 (SHNavigateToFavorite.c)
 *     ?_IsVisible@CISFMenuCallback@@AEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x1804A0FCC (-_IsVisible@CISFMenuCallback@@AEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CISFMenuCallback::CallbackSM(
        IUnknown **this,
        struct tagSMDATA *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v5; // ebx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d

  v5 = 1;
  v6 = a3 - 6;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( !v7 )
      return (unsigned int)CISFMenuCallback::_GetObject((CISFMenuCallback *)this, a2, a4, a5);
    v8 = v7 - 1;
    if ( !v8 )
      return (unsigned int)SHNavigateToFavorite(
                             (IUnknown *)a2->psf,
                             (const struct _ITEMIDLIST_RELATIVE *)a2->pidlItem,
                             this[5],
                             0);
    if ( v8 == 36 )
      return (unsigned int)CISFMenuCallback::_SetObject((CISFMenuCallback *)this, a2, a4, (struct IUnknown **)a5);
  }
  else
  {
    v5 = 0;
    if ( a2->uIdAncestor == -1
      && (*(_BYTE *)a5 & 2) != 0
      && (unsigned int)CISFMenuCallback::_IsVisible((CISFMenuCallback *)this, (struct _ITEMID_CHILD *)a2->pidlItem) )
    {
      *((_DWORD *)a5 + 2) |= 0x80u;
    }
  }
  return v5;
}
