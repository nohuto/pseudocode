/*
 * XREFs of ??1CDropShadowAdorner@@MEAA@XZ @ 0x1800F5D10
 * Callers:
 *     ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x1800F5CE0 (--_ECDropShadowAdorner@@MEAAPEAXI@Z.c)
 *     ??1CSprocketsAdorner@@MEAA@XZ @ 0x1803CF0F8 (--1CSprocketsAdorner@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDropShadowAdorner::~CDropShadowAdorner(HGDIOBJ *this)
{
  HDC v2; // rcx

  *this = &CDropShadowAdorner::`vftable';
  DeleteObject(this[10]);
  v2 = (HDC)this[11];
  this[10] = 0LL;
  if ( v2 )
    DeleteDC(v2);
  *this = &CAdornerBase::`vftable';
}
