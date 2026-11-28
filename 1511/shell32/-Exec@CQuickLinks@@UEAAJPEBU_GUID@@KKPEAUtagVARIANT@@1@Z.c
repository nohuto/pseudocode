/*
 * XREFs of ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18053F720
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180540050 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180540630 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 */

__int64 __fastcall CQuickLinks::Exec(
        CQuickLinks *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        PVOID Args,
        struct tagVARIANT *a6)
{
  __int64 v10; // r10
  __int64 v12; // rcx
  unsigned int v13; // ebp

  if ( !a2 )
    return (unsigned int)CISFBand::Exec(this, a2, a3, a4, Args, a6);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_QuickLinks.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_QuickLinks.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_QuickLinks.Data4;
  if ( v10 )
  {
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ISFBand.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ISFBand.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ISFBand.Data4;
    if ( !v12 && a3 == 5 )
    {
      v13 = CISFBand::Exec(this, a2, 5u, a4, Args, a6);
      CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 64));
      if ( v13 != 1 )
        return v13;
    }
    return (unsigned int)CISFBand::Exec(this, a2, a3, a4, Args, a6);
  }
  if ( a3 != 1 )
    return 2147746048LL;
  *((_DWORD *)this + 128) &= ~2u;
  *((_DWORD *)this + 128) |= 2 * (a4 == 1);
  return 0LL;
}
