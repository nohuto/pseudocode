/*
 * XREFs of ?v_OnDeleteButton@CMenuSFToolbar@@UEAAXPEAX@Z @ 0x180528470
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x180513920 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18051714C (-Release@IBDATA@@QEAAKXZ.c)
 */

void __fastcall CMenuSFToolbar::v_OnDeleteButton(CMenuSFToolbar *this, IBDATA *a2, const struct _GUID *a3)
{
  __int64 v4; // rcx

  if ( a2 )
  {
    if ( (*((_BYTE *)a2 + 12) & 8) != 0 )
    {
      v4 = *((_QWORD *)this + 5);
      if ( v4 )
      {
        if ( (*(_BYTE *)(v4 + 336) & 0x10) != 0 )
          IUnknown_OnSelect(*(struct IUnknown **)(v4 + 8), 2u, a3);
      }
    }
    IBDATA::Release(a2);
  }
}
