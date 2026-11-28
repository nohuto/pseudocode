/*
 * XREFs of ??1CSprocketsAdorner@@MEAA@XZ @ 0x1803D283C
 * Callers:
 *     ??_GCSprocketsAdorner@@MEAAPEAXI@Z @ 0x1803D29C0 (--_GCSprocketsAdorner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CDropShadowAdorner@@MEAA@XZ @ 0x1803D27F8 (--1CDropShadowAdorner@@MEAA@XZ.c)
 */

void __fastcall CSprocketsAdorner::~CSprocketsAdorner(CSprocketsAdorner *this)
{
  __int64 v1; // rsi
  HGDIOBJ *v2; // rdi
  __int64 v3; // rbp
  HGDIOBJ *v5; // rdi
  void *v6; // rcx

  v1 = 5LL;
  *(_QWORD *)this = &CSprocketsAdorner::`vftable';
  v2 = (HGDIOBJ *)((char *)this + 296);
  v3 = 5LL;
  do
  {
    if ( *v2 )
    {
      DeleteObject(*v2);
      DeleteObject(*(v2 - 1));
    }
    v2 += 4;
    --v3;
  }
  while ( v3 );
  v5 = (HGDIOBJ *)((char *)this + 456);
  do
  {
    if ( *v5 )
    {
      DeleteObject(*v5);
      DeleteObject(*(v5 - 1));
    }
    v5 += 4;
    --v1;
  }
  while ( v1 );
  DeleteDC(*((HDC *)this + 19));
  DeleteDC(*((HDC *)this + 18));
  v6 = (void *)*((_QWORD *)this + 16);
  if ( v6 )
    DeleteObject(v6);
  CDropShadowAdorner::~CDropShadowAdorner((HGDIOBJ *)this + 20);
  CDropShadowAdorner::~CDropShadowAdorner((HGDIOBJ *)this);
}
