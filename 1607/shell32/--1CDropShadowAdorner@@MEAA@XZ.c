/*
 * XREFs of ??1CDropShadowAdorner@@MEAA@XZ @ 0x18013F108
 * Callers:
 *     ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x18013F0D0 (--_ECDropShadowAdorner@@MEAAPEAXI@Z.c)
 *     ??1CSprocketsAdorner@@MEAA@XZ @ 0x18045E9DC (--1CSprocketsAdorner@@MEAA@XZ.c)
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
